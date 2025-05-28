package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.RCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCVO;
import com.zeroone.star.reportconfiguration.entity.RCCDO;
import com.zeroone.star.reportconfiguration.mapper.RCCMapper;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentService;
import javafx.util.converter.LocalDateTimeStringConverter;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.time.LocalDateTime;

@Service
public class IReportCustomComponentServiceImpl extends ServiceImpl<RCCMapper, RCCDO> implements IReportCustomComponentService {

    @Autowired
    private RCCMapper rccMapper;

    @Autowired
    private MsRCCMapper msRCCMapper;

    @Override
    public PageDTO<RCCVO> queryRCC(RCCQuery query) {
        Page<RCCDO> page= new Page<>(query.getPageIndex(),query.getPageSize());
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();
        //条件查新组件id，组件名称，组件类型
        wrapper.eq("component_id", query.getComponentId())
                .like("name", query.getName())
                .eq("component_type",query.getComponentType());
        Page<RCCDO> resultPage = rccMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage,src -> msRCCMapper.DO_VO(src));
    }

    @Override
    public String saveRCC(RCCDTO rcc) {
        //将数据转化为DO再进行添加
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        System.out.println("----------");
        LocalDateTime now = LocalDateTime.now();
        rccDO.setCreateTime(now);
        System.out.println("----------");
        if(rccMapper.insert(rccDO) == 1)return rcc.getComponentId();
        return "";
    }

    @Override
    public String updateRCC(RCCDTO rcc) {
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();
        //构建条件
        wrapper.eq("component_id", rcc.getComponentId());
        //将改的转化为DO
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        if(rccMapper.update(rccDO,wrapper)==1)return rcc.getComponentId();
        return "";
    }

    @Override
    public String deleteRCC(String id) {
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();
        wrapper.eq("component_id", id);
       if(rccMapper.delete(wrapper)==1)return id;
       return "";
    }
}
