package com.zeroone.star.dashboard.service.impl;

import com.zeroone.star.dashboard.entity.Complaint;
import com.zeroone.star.dashboard.entity.Notepad;
import com.zeroone.star.dashboard.entity.RRepairPool;
import com.zeroone.star.dashboard.entity.TDict;
import com.zeroone.star.dashboard.mapper.*;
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
    private NotepadMapper notepadMapper;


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
        // 尝试从缓存中获取数据
        String cacheKey = "OwnerFeedback";
        List<OwnerFeedbackVO> cachedResult = (List<OwnerFeedbackVO>) redisTemplate.opsForValue().get(cacheKey);

        if (cachedResult != null) {
            return cachedResult;
        }

        // 查询 table_name 为 complaint 且 table_columns 为 state 的所有记录
        List<TDict> allOwnerFeedbackStatuses = dictMapper.selectByTableNameAndColumn("notepad", "state");

        // 2. 查询数据（基础查询方式）
        List<Notepad> notepadList = notepadMapper.selectList(null);


        // 3. 数据转换（传统循环写法）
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