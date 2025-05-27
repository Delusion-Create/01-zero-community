package com.zeroone.star.dashboard.service.impl;

import com.zeroone.star.dashboard.entity.*;
import com.zeroone.star.dashboard.mapper.*;
import com.zeroone.star.dashboard.service.IConsoleService;
import com.zeroone.star.project.vo.j1.dashboard.console.*;
import lombok.RequiredArgsConstructor;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;

import java.util.*;
import java.util.concurrent.TimeUnit;

/**
 * 控制台数据统计服务实现类(默认登录之后已知小区id)
 */
@Service
public class IConsoleServiceImpl implements IConsoleService {


    @Autowired
    private RRepairPoolMapper rRepairPoolMapper;

    @Autowired
    private ComplaintMapper complaintMapper;

    @Autowired
    private BuildingOwnerMapper buildingOwnerMapper;


    @Autowired
    private TDictMapper dictMapper;




    @Autowired
    private NotepadMapper notepadMapper;


    @Autowired
    private RedisTemplate<String, Object> redisTemplate;

    @Autowired
    private BusinessCommunityMapper businessCommunityMapper;


    @Override
    public List<RepairStatisticsVO> getAllRepairStats(String userId) {


        // 尝试从缓存中获取数据
        String cacheKey = "repairStats";
        List<RepairStatisticsVO> cachedResult = (List<RepairStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }


        // 查询 table_name 为 r_repair_pool 且 table_columns 为 state 的所有记录
        List<TDict> allRepairStatuses = dictMapper.selectByTableNameAndColumn("r_repair_pool", "state");



        // 查询所有投诉统计实体数据
        List<RRepairPool> entityList = rRepairPoolMapper.selectAll(userId);


        // 初始化计数器
        int totalRepairs = 0;
        int pendingAssignments = 0;
        int processing = 0;
        int processed = 0;

        // 遍历实体列表进行统计
        if (entityList != null) {
            totalRepairs = entityList.size();
            for (RRepairPool entity : entityList) {
                String state = entity.getState();
                for (TDict status : allRepairStatuses) {
                    String statusCd = status.getStatusCd();
                    String statusName = status.getName();
                    if (statusCd.equals(state) && statusName.equals("未派单")){
                        pendingAssignments++;
                    } else if (statusCd.equals(state) && (Integer.parseInt(statusCd) > 1000) && (Integer.parseInt(statusCd) < 1900)){
                        processing++;
                    } else if (statusCd.equals(state)) {
                        processed++;
                    }
                }
            }
        }

        RepairStatisticsVO vo = RepairStatisticsVO.builder()
                .allRepairs(totalRepairs)
                .pendingRepairs(pendingAssignments)
                .processingRepairs(processing)
                .processedRepairs(processed)
                .build();
        List<RepairStatisticsVO> result = Collections.singletonList(vo);

        redisTemplate.opsForValue().set(cacheKey, result, 5 , TimeUnit.MINUTES);


        return result;
    }


    @Override
    public List<ComplaintStatisticsVO> getAllComplaintStats(String userId) {


        String cacheKey = "complaintStats";
        List<ComplaintStatisticsVO> cachedResult = (List<ComplaintStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }


        // 查询 table_name 为 complaint 且 table_columns 为 state 的所有记录
        List<TDict> allComplaintStatuses = dictMapper.selectByTableNameAndColumn("complaint", "state");

        // 查询所有投诉统计实体数据
        List<Complaint> entityList = complaintMapper.selectAll(userId);

        // 初始化计数器
        int totalComplaints = 0;
        int processingComplaints = 0;
        int processedComplaints = 0;

        // 遍历实体列表进行统计
        if (entityList != null) {
            totalComplaints = entityList.size();
            for (Complaint entity : entityList) {
                String state = entity.getState();
                for (TDict status : allComplaintStatuses) {
                    String statusName = status.getName();
                    String statusCd = status.getStatusCd();
                    if (statusCd.equals(state) && statusName.equals("处理中")) {
                        processingComplaints++;
                    } else if (statusName.equals("处理完成")) {
                        processedComplaints++;
                    }
                }
            }
        }
            // 构建 ComplaintStatisticsVO
            ComplaintStatisticsVO vo = ComplaintStatisticsVO.builder()
                    .totalComplaints(totalComplaints)
                    .processingComplaints(processingComplaints)
                    .processedComplaints(processedComplaints)
                    .build();
            List<ComplaintStatisticsVO> result = Collections.singletonList(vo);
            redisTemplate.opsForValue().set(cacheKey, result, 5, TimeUnit.MINUTES);
            return result;
    }


    @Override
    public List<ResidentRegistrationStatisticsVO> getAllRegistrationStats(String userId) {
        String cacheKey = "registrationStats";
        List<ResidentRegistrationStatisticsVO> cachedResult = (List<ResidentRegistrationStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);
        if (cachedResult != null) {
            return cachedResult;
        }
        Integer registeredCount = buildingOwnerMapper.getRegisteredCount(userId);
        Integer unregisteredCount = buildingOwnerMapper.getUnregisteredCount();
        Integer unboundCount = buildingOwnerMapper.getUnboundCount();
        Integer boundCount = buildingOwnerMapper.getBoundCount();
        ResidentRegistrationStatisticsVO vo = ResidentRegistrationStatisticsVO.builder()
                .registeredCount(registeredCount)
                .unregisteredCount(unregisteredCount)
                .unboundHouseCount(unboundCount)
                .boundHouseCount(boundCount)
                .build();

        List<ResidentRegistrationStatisticsVO> result = Collections.singletonList(vo);
        redisTemplate.opsForValue().set(cacheKey, result, 5, TimeUnit.MINUTES);
        return result;
    }


    @Override
    public List<BusinessCommunityVO> getAllBusinessCommunitys(String userId) {
        //  缓存
        String cacheKey = "businessCommunity";
        List<BusinessCommunityVO> cachedResult = (List<BusinessCommunityVO>) redisTemplate.opsForValue().get(cacheKey);
        if (cachedResult != null) {
            return cachedResult;
        }
        //  查询所有小区信息
        List<BuildingOwner> entityList = businessCommunityMapper.selectAllCommunityIdByUserId(userId);
            String communityId = entityList.get(0).getCommunityId();
            BusinessCommunityVO vo = BusinessCommunityVO.builder()
                    .vehicleCount(businessCommunityMapper.getOwnerCarCount(userId))
                    .buildingCount(businessCommunityMapper.getBuildingUnitCount(userId))
                    .houseCount(businessCommunityMapper.getBuildingRoomCount(userId))
                    .shopCount(businessCommunityMapper.getSStoreCount(communityId))
                    .parkingCount(businessCommunityMapper.getParkingSpaceCount(communityId))
                    .build();
            List<BusinessCommunityVO> result = Collections.singletonList(vo);
            // 将结果存储到缓存中
            redisTemplate.opsForValue().set(cacheKey, result, 5, TimeUnit.MINUTES);
        return result;
    }

    @Override
    public List<OwnerFeedbackVO> getAllOwnerFeedback(String userId) {
        // 尝试从缓存中获取数据
        String cacheKey = "OwnerFeedback";
        List<OwnerFeedbackVO> cachedResult = (List<OwnerFeedbackVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }



        List<Notepad> notepadList = notepadMapper.selectList(userId);


        List<OwnerFeedbackVO> result = new ArrayList<OwnerFeedbackVO>();
        if (notepadList != null) {
            for (Notepad notepad : notepadList) {
                String statusName = notepad.getState();
                OwnerFeedbackVO vo = OwnerFeedbackVO.builder()
                        .objName(notepad.getObjName())// 用户名称
                        .roomName(notepad.getRoomName())//  房屋名称
                        .title(notepad.getTitle())       // 反馈内容
                        .state(statusName.equals("W")? "跟进中" : "完成")              // 状态名称
                        .createTime(notepad.getCreateTime()) // 创建时间
                        .build();
                result.add(vo);
            }
        }
        // 4. 缓存并返回
        redisTemplate.opsForValue().set(cacheKey, result, 5, TimeUnit.MINUTES);
        return result;

    }


}