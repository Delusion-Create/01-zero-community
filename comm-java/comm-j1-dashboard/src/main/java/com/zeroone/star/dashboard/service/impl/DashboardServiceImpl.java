package com.zeroone.star.dashboard.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.github.benmanes.caffeine.cache.Cache;
import com.github.benmanes.caffeine.cache.Caffeine;
import com.zeroone.star.dashboard.entity.*;
import com.zeroone.star.dashboard.mapper.*;
import com.zeroone.star.dashboard.service.DashboardService;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityPaymentStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityRepairStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.PlatformStatisticsVO;

import lombok.RequiredArgsConstructor;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;
import org.springframework.util.DigestUtils;

import javax.annotation.Resource;
import java.math.BigDecimal;
import java.time.LocalDate;
import java.time.LocalDateTime;
import java.time.LocalTime;
import java.time.format.DateTimeFormatter;
import java.util.ArrayList;
import java.util.List;
import java.util.Random;
import java.util.concurrent.TimeUnit;

/**
 * 平台数据统计服务实现类
 */
@Service
public class DashboardServiceImpl implements DashboardService {

    @Resource
    private SCommunityMapper communityMapper;

    @Resource
    private BuildingOwnerMapper ownerMapper;

    @Resource
    private BuildingRoomMapper roomMapper;

    @Resource
    private OwnerCarMapper carMapper;

    @Resource
    private SStoreMapper storeMapper;

    @Resource
    private PayFeeMapper payFeeMapper;

    @Resource
    private PayFeeDetailMapper payFeeDetailMapper;

    @Resource
    private RRepairPoolMapper repairMapper;

    @Resource
    private InspectionTaskMapper inspectionMapper;

    @Resource
    private ComplaintMapper complaintMapper;

    @Resource
    private RedisTemplate<String, Object> redisTemplate;

    // 构建本地缓存 LOCAL_CACHE
    private final Cache<String, Object> LOCAL_CACHE =
            Caffeine.newBuilder().initialCapacity(1024)
                    .maximumSize(10000L)
                    .expireAfterWrite(5L, TimeUnit.MINUTES)
                    .build();

    // 缓存键前缀
    private static final String CACHE_PLATFORM_STATISTICS = "db:platform:statistics";
    private static final String CACHE_COMMUNITY_PAYMENT = "db:community:payment";
    private static final String CACHE_COMMUNITY_REPAIR = "db:community:repair";

    // 设置随机过期时间
    private static final Random RANDOM = new Random();

    private String generateDailyCacheKey(String prefix) {
        String dateStr = LocalDate.now().format(DateTimeFormatter.ofPattern("yyyyMMdd"));
        String hashKey = DigestUtils.md5DigestAsHex(dateStr.getBytes());
        return String.format("%s:%s", prefix, hashKey);
    }

    /**
     * 从多级缓存获取数据
     *
     * @param cacheKey     缓存键
     * @param dataSupplier 数据提供者，在缓存未命中时调用
     * @return 缓存数据
     */
    private <T> T getFromMultilevelCache(String cacheKey, java.util.function.Supplier<T> dataSupplier) {
        // 1. 先查本地缓存(Caffeine)
        T cacheValue = (T) LOCAL_CACHE.getIfPresent(cacheKey);
        if (cacheValue != null) {
            return cacheValue;
        }

        // 2. 本地缓存未命中，查询Redis
        Object redisValue = redisTemplate.opsForValue().get(cacheKey);
        if (redisValue != null) {
            try {
                // 如果是字符串，且期望对象不是字符串，则重新查询数据库
                if (redisValue instanceof String && !(dataSupplier.get() instanceof String)) {
                    // 清除错误的缓存值
                    redisTemplate.delete(cacheKey);
                    // 重新获取数据
                    cacheValue = dataSupplier.get();
                    // 更新缓存
                    int cacheExpireTime = 1500 + RANDOM.nextInt(600);
                    redisTemplate.opsForValue().set(cacheKey, cacheValue, cacheExpireTime, TimeUnit.SECONDS);
                } else {
                    // 正常类型转换
                    cacheValue = (T) redisValue;
                }
                // 更新本地缓存
                LOCAL_CACHE.put(cacheKey, cacheValue);
                return cacheValue;
            } catch (ClassCastException e) {
                // 类型转换失败，清除Redis缓存并重新获取数据
                redisTemplate.delete(cacheKey);
            }
        }

        // 3. Redis获取失败或未命中，查询数据库
        cacheValue = dataSupplier.get();

        // 将结果存入Redis和本地缓存
        int cacheExpireTime = 1500 + RANDOM.nextInt(600);
        redisTemplate.opsForValue().set(cacheKey, cacheValue, cacheExpireTime, TimeUnit.SECONDS);
        LOCAL_CACHE.put(cacheKey, cacheValue);

        return cacheValue;
    }


    /**
     * 获取平台统计数据
     *
     * @return 平台统计数据VO
     */
    @Override
    public PlatformStatisticsVO getPlatformStatistics() {
        String cacheKey = generateDailyCacheKey(CACHE_PLATFORM_STATISTICS);

        return getFromMultilevelCache(cacheKey, () -> {
            // 缓存未命中时，执行此方法体查询数据库
            PlatformStatisticsVO vo = new PlatformStatisticsVO();

            // 小区数量（状态为正常的小区）
            QueryWrapper<SCommunity> communityQueryWrapper = new QueryWrapper<>();
            communityQueryWrapper.eq("status_cd", "0");
            vo.setCommunityCount(Math.toIntExact(communityMapper.selectCount(communityQueryWrapper)));

            // 业主数（只统计类型为"业主本人"的记录）
            QueryWrapper<BuildingOwner> ownerQueryWrapper = new QueryWrapper<>();
            ownerQueryWrapper.eq("status_cd", "0")
                    .eq("owner_type_cd", "1001");
            vo.setOwnerCount(Math.toIntExact(ownerMapper.selectCount(ownerQueryWrapper)));

            // 物业数（从商户表中筛选类型为物业的记录）
            QueryWrapper<SStore> propertyQueryWrapper = new QueryWrapper<>();
            propertyQueryWrapper.eq("status_cd", "0")
                    .eq("store_type_cd", "800900000001"); // 物业公司类型编码
            vo.setPropertyCount(Math.toIntExact(storeMapper.selectCount(propertyQueryWrapper)));

            // 车辆数（状态为正常的车辆）
            QueryWrapper<OwnerCar> carQueryWrapper = new QueryWrapper<>();
            carQueryWrapper.eq("status_cd", "0");
            vo.setCarCount(Math.toIntExact(carMapper.selectCount(carQueryWrapper)));

            // 商家数（从商户表中统计所有非物业公司的商户）
            QueryWrapper<SStore> businessQueryWrapper = new QueryWrapper<>();
            businessQueryWrapper.eq("status_cd", "0")
                    .ne("store_type_cd", "800900000001"); // 非物业公司
            vo.setBusinessCount(Math.toIntExact(storeMapper.selectCount(businessQueryWrapper)));

            // 店铺数（商户表中的店铺类型）
            QueryWrapper<SStore> shopQueryWrapper = new QueryWrapper<>();
            shopQueryWrapper.eq("status_cd", "0")
                    .eq("store_type_cd", "800900000003"); // 店铺类型编码
            vo.setShopCount(Math.toIntExact(storeMapper.selectCount(shopQueryWrapper)));

            // 房屋数（状态为正常的房屋）
            QueryWrapper<BuildingRoom> roomQueryWrapper = new QueryWrapper<>();
            roomQueryWrapper.eq("status_cd", "0");
            vo.setHouseCount(Math.toIntExact(roomMapper.selectCount(roomQueryWrapper)));

            // 商铺数（房屋表中的商铺类型）
            QueryWrapper<BuildingRoom> commercialQueryWrapper = new QueryWrapper<>();
            commercialQueryWrapper.eq("status_cd", "0")
                    .eq("room_type", "2020602"); // 商铺类型编码
            vo.setCommercialHouseCount(Math.toIntExact(roomMapper.selectCount(commercialQueryWrapper)));

            // 获取今天的开始时间和结束时间
            LocalDateTime todayStart = LocalDateTime.of(LocalDate.now(), LocalTime.MIN);
            LocalDateTime todayEnd = LocalDateTime.of(LocalDate.now(), LocalTime.MAX);

            // 今日缴费数
            QueryWrapper<PayFee> payFeeQueryWrapper = new QueryWrapper<>();
            payFeeQueryWrapper.between("create_time", todayStart, todayEnd);
            vo.setTodayPaymentCount(Math.toIntExact(payFeeMapper.selectCount(payFeeQueryWrapper)));

            // 今日报修数
            QueryWrapper<RRepairPool> repairQueryWrapper = new QueryWrapper<>();
            repairQueryWrapper.between("create_time", todayStart, todayEnd);
            vo.setTodayRepairCount(Math.toIntExact(repairMapper.selectCount(repairQueryWrapper)));

            // 今日巡检数
            QueryWrapper<InspectionTask> inspectionQueryWrapper = new QueryWrapper<>();
            inspectionQueryWrapper.between("create_time", todayStart, todayEnd);
            vo.setTodayInspectionCount(Math.toIntExact(inspectionMapper.selectCount(inspectionQueryWrapper)));

            // 今日投诉数
            QueryWrapper<Complaint> complaintQueryWrapper = new QueryWrapper<>();
            complaintQueryWrapper.between("create_time", todayStart, todayEnd);
            vo.setTodayComplaintCount(Math.toIntExact(complaintMapper.selectCount(complaintQueryWrapper)));

            return vo;
        });
    }

    /**
     * 获取小区缴费统计数据
     *
     * @return 小区缴费统计数据VO列表
     */
    @Override
    public List<CommunityPaymentStatisticsVO> getCommunityPaymentStatistics() {
        String cacheKey = generateDailyCacheKey(CACHE_COMMUNITY_PAYMENT);

        return getFromMultilevelCache(cacheKey, () -> {
            // 缓存未命中时，执行此方法体查询数据库
            // 获取所有状态为正常的小区信息
            QueryWrapper<SCommunity> communityQueryWrapper = new QueryWrapper<>();
            communityQueryWrapper.eq("status_cd", "0");
            List<SCommunity> communities = communityMapper.selectList(communityQueryWrapper);
            List<CommunityPaymentStatisticsVO> voList = new ArrayList<>();

            for (SCommunity community : communities) {
                CommunityPaymentStatisticsVO vo = new CommunityPaymentStatisticsVO();
                vo.setCommunityName(community.getName());
                vo.setCommunityId(community.getCommunityId());

                // 查询该小区的缴费记录
                QueryWrapper<PayFee> queryWrapper = new QueryWrapper<>();
                queryWrapper.eq("community_id", community.getCommunityId())
                        .eq("status_cd", "0");
                List<PayFee> payFees = payFeeMapper.selectList(queryWrapper);

                // 统计缴费次数
                vo.setPaymentCount(payFees.size());

                // 计算缴费总金额
                double totalAmount = 0.0;
                for (PayFee payFee : payFees) {
                    QueryWrapper<PayFeeDetail> detailQueryWrapper = new QueryWrapper<>();
                    detailQueryWrapper.eq("fee_id", payFee.getFeeId())
                            .eq("status_cd", "0");
                    List<PayFeeDetail> details = payFeeDetailMapper.selectList(detailQueryWrapper);
                    for (PayFeeDetail detail : details) {
                        BigDecimal amount = detail.getReceivableAmount();
                        if (amount != null) {
                            totalAmount += amount.doubleValue();
                        }
                    }
                }
                vo.setPaymentAmount(totalAmount);

                voList.add(vo);
            }

            return voList;
        });
    }

    /**
     * 获取小区报修统计数据
     *
     * @return 小区报修统计数据VO列表
     */
    @Override
    public List<CommunityRepairStatisticsVO> getCommunityRepairStatistics() {
        String cacheKey = generateDailyCacheKey(CACHE_COMMUNITY_REPAIR);

        return getFromMultilevelCache(cacheKey, () -> {
            // 缓存未命中时，执行此方法体查询数据库
            // 获取所有状态为正常的小区
            QueryWrapper<SCommunity> communityQueryWrapper = new QueryWrapper<>();
            communityQueryWrapper.eq("status_cd", "0");
            List<SCommunity> communities = communityMapper.selectList(communityQueryWrapper);
            List<CommunityRepairStatisticsVO> voList = new ArrayList<>();

            for (SCommunity community : communities) {
                CommunityRepairStatisticsVO vo = new CommunityRepairStatisticsVO();
                vo.setCommunityName(community.getName());
                vo.setCommunityId(community.getCommunityId());

                // 查询该小区的报修记录数量
                QueryWrapper<RRepairPool> queryWrapper = new QueryWrapper<>();
                queryWrapper.eq("community_id", community.getCommunityId())
                        .eq("status_cd", "0");
                int repairCount = Math.toIntExact(repairMapper.selectCount(queryWrapper));

                vo.setRepairCount(repairCount);
                voList.add(vo);
            }

            return voList;
        });
    }
}