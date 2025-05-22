package com.zeroone.star.reportconfiguration.service.impl;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountDTO;
import com.zeroone.star.reportconfiguration.entity.RCCCFooter;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentCountService;

public class IReportCustomComponentCountServiceImpl implements IReportCustomComponentCountService {
    @Override
    public PageDTO<RCCCFooter> listCoountFooterList(PageDTO pageDTO) {
        return null;
    }
    
    @Override
    public boolean updateCondition(CountDTO updateCount) {
        return false;
    }
    
    @Override
    public boolean saveCondition(CountAddDTO saveCount) {
        return false;
    }
    
    @Override
    public boolean deleteCondition(String id) {
        return false;
    }
}
