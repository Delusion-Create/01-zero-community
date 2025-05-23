package com.zeroone.star.dashboard.service.impl;

import com.zeroone.star.dashboard.entity.Complaint;
import com.zeroone.star.dashboard.entity.RRepairPool;
import com.zeroone.star.dashboard.mapper.ComplaintMapper;
import com.zeroone.star.dashboard.mapper.RRepairPoolMapper;
import com.zeroone.star.dashboard.service.ConsoleService;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.dashboard.console.*;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.Collections;
import java.util.List;

/**
 * 平台数据统计服务实现类
 */
@Service
public class ConsoleServiceImpl implements ConsoleService {


    @Autowired
    private RRepairPoolMapper rRepairPoolMapper;


    @Autowired
    private ComplaintMapper complaintMapper;



    @Override
    public List<RepairStatisticsVO> getAllRepairStats() {
        // 查询所有报修统计实体数据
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
                if ("待派单".equals(state)) {
                    pendingAssignments++;
                } else if ("处理中".equals(state)) {
                    processing++;
                } else if ("已处理".equals(state)) {
                    processed++;
                }
            }
        }

        RepairStatisticsVO vo = RepairStatisticsVO.builder()
                .allRepairs(totalRepairs)
                .pendingRepairs(pendingAssignments)
                .processingRepairs(processing)
                .processedRepairs(processed)
                .build();


        return Collections.singletonList(vo);
    }

    @Override
    public List<ComplaintStatisticsVO> getAllComplaintStats() {
        //查询所有投诉统计实体数据
        List<Complaint> entityList = complaintMapper.selectAll();

        //初始化计数器
        int totalComplaints = 0;
        int processingComplaints = 0;
        int processedComplaints = 0;

        //遍历实体列表进行统计
        if(entityList != null){
            totalComplaints = entityList.size();
            for(Complaint entity : entityList){
                String state = entity.getState();
                if("处理中".equals(state)){
                    processingComplaints++;
                }else if("已处理".equals(state)){
                    processedComplaints++;
                }
            }
        }
        ComplaintStatisticsVO vo = ComplaintStatisticsVO.builder()
                .totalComplaints(totalComplaints)
                .processingComplaints(processingComplaints)
                .processedComplaints(processedComplaints)
                .build();
        return Collections.singletonList(vo);
    }

    @Override
    public List<ResidentRegistrationStatisticsVO> getAllRegistrationStats() {
        return Collections.emptyList();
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