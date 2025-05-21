package com.zeroone.star.dashboard.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import org.springframework.beans.BeanUtils;
import com.zeroone.star.dashboard.entity.*;
import com.zeroone.star.dashboard.mapper.*;
import com.zeroone.star.dashboard.service.DashboardService;
import com.zeroone.star.project.dto.j1.dashboard.CommunityPaymentStatisticsDTO;
import com.zeroone.star.project.dto.j1.dashboard.CommunityRepairStatisticsDTO;
import com.zeroone.star.project.dto.j1.dashboard.PlatformStatisticsDTO;
import com.zeroone.star.project.vo.j1.dashboard.CommunityPaymentStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.CommunityRepairStatisticsVO;
import com.zeroone.star.project.vo.j1.dashboard.PlatformStatisticsVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.math.BigDecimal;
import java.time.LocalDate;
import java.time.LocalDateTime;
import java.time.LocalTime;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/**
 * 平台数据统计服务实现类
 */
@Service
public class DashboardServiceImpl implements DashboardService {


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