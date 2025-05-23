package com.zeroone.star.dashboard.service.impl;

import com.zeroone.star.dashboard.mapper.RRepairPoolMapper;
import com.zeroone.star.dashboard.service.DashboardService;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityPaymentStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.CommunityRepairStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.data.PlatformStatisticsVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.Collections;
import java.util.List;

/**
 * 平台数据统计服务实现类
 */
@Service
public class DashboardServiceImpl implements DashboardService {


    @Autowired
    private RRepairPoolMapper rRepairPoolMapper;


    @Override
    public PlatformStatisticsVO getPlatformStatistics() {
        return null;
    }

    @Override
    public List<CommunityPaymentStatisticsVO> getCommunityPaymentStatistics() {
        return Collections.emptyList();
    }

    @Override
    public List<CommunityRepairStatisticsVO> getCommunityRepairStatistics() {
        return Collections.emptyList();
    }



}