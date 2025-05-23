package com.zeroone.star.dashboard.service;
import com.zeroone.star.project.vo.j1.dashboard.console.*;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityPaymentStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityRepairStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.PlatformStatisticsVO;

import java.util.List;

/**
 * 控制台服务接口
 */
public interface ConsoleService {

    /**
     * 查询所有报修统计信息
     *
     * @return
     */
    List<RepairStatisticsVO> getAllRepairStats();

    /**
     * 查询所有投诉信息
     * @return
     */
    List<ComplaintStatisticsVO> getAllComplaintStats();



    /**
     * 查询所有住户注册信息
     *
     * @return 返回住户注册统计信息的集合
     */
    List<ResidentRegistrationStatisticsVO> getAllRegistrationStats();

    /**
     * 查询所有小区信息
     * @return
     */
    List<BusinessCommunityVO> getAllBusinessCommunitys();


    /**
     * 查询业主反馈信息
     * @return
     */
    List<OwnerFeedbackVO> getAllOwnerFeedback();


}