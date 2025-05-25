package com.zeroone.star.dashboard.service.impl;

import com.zeroone.star.dashboard.entity.Complaint;
import com.zeroone.star.dashboard.entity.RRepairPool;
import com.zeroone.star.dashboard.entity.TDict;
import com.zeroone.star.dashboard.mapper.BuildingOwnerMapper;
import com.zeroone.star.dashboard.mapper.ComplaintMapper;
import com.zeroone.star.dashboard.mapper.RRepairPoolMapper;
import com.zeroone.star.dashboard.mapper.TDictMapper;
import com.zeroone.star.dashboard.service.ConsoleService;
import com.zeroone.star.project.vo.j1.dashboard.console.*;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;

import java.util.*;
import java.util.concurrent.TimeUnit;

/**
 * 控制台数据统计服务实现类
 */
@Service
public class ConsoleServiceImpl implements ConsoleService {


    @Autowired
    private RRepairPoolMapper rRepairPoolMapper;


    @Autowired
    private ComplaintMapper complaintMapper;

    @Autowired
    private BuildingOwnerMapper buildingOwnerMapper;


    @Autowired
    private TDictMapper dictMapper;

    @Autowired
    private RedisTemplate<String, Object> redisTemplate;



    @Override
    public List<RepairStatisticsVO> getAllRepairStats() {


        // 尝试从缓存中获取数据
        String cacheKey = "repairStats";
        List<RepairStatisticsVO> cachedResult = (List<RepairStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }


        // 查询 table_name 为 r_repair_pool 且 table_columns 为 state 的所有记录
        List<TDict> allRepairStatuses = dictMapper.selectByTableNameAndColumn("r_repair_pool", "state");

        // 查询所有投诉统计实体数据
        List<RRepairPool> entityList = rRepairPoolMapper.selectAll();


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
    public List<ComplaintStatisticsVO> getAllComplaintStats() {


        String cacheKey = "complaintStats";
        List<ComplaintStatisticsVO> cachedResult = (List<ComplaintStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }


        // 查询 table_name 为 complaint 且 table_columns 为 state 的所有记录
        List<TDict> allComplaintStatuses = dictMapper.selectByTableNameAndColumn("complaint", "state");

        // 查询所有投诉统计实体数据
        List<Complaint> entityList = complaintMapper.selectAll();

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
    public List<ResidentRegistrationStatisticsVO> getAllRegistrationStats() {
        String cacheKey = "registrationStats";
        List<ResidentRegistrationStatisticsVO> cachedResult = (List<ResidentRegistrationStatisticsVO>) redisTemplate.opsForValue().get(cacheKey);
        if (cachedResult != null) {
            return cachedResult;
        }
        Integer registeredCount = buildingOwnerMapper.getRegisteredCount();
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
    public List<BusinessCommunityVO> getAllBusinessCommunitys() {
        return Collections.emptyList();
    }

    @Override
    public List<OwnerFeedbackVO> getAllOwnerFeedback() {
        //TODO:  获取所有业主反馈
        return Collections.emptyList();
    }


}