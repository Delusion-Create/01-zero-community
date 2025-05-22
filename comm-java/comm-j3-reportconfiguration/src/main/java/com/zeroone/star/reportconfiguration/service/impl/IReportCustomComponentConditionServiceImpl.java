package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;

import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDeleteDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;
import com.zeroone.star.reportconfiguration.entity.RCCCDO;
import com.zeroone.star.reportconfiguration.mapper.ReportCustomComponentConditionMapper;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;

/**
 * @ClassName IReportCustomComponentConditionServiceImpl
 * @Description
 * @Author 丁香与醋栗
 * @Date 2025/5/19 17:31
 * @Version 1.0
 * @describe:
 */
@Service
public class IReportCustomComponentConditionServiceImpl implements IReportCustomComponentConditionService
{

    @Autowired
    private MsRCCCMapper ms;
    @Autowired
    private ReportCustomComponentConditionMapper baseMapper;

    @Override
    public PageDTO<RCCCVO> getConditionList(RCCCQuery query) {
        //构建分页查询对象
        Page<RCCCDO> page = new Page<RCCCDO>(query.getPageNum(), query.getPageSize());
        //构建查询条件
        QueryWrapper<RCCCDO> wrapper = new QueryWrapper<>();
        wrapper.orderBy(true, query.getSeq()  == 1, query.getSeq() == 1 ? "desc" : "asc", "id");
        //查询数据
        Page<RCCCDO> resultPage = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage, src -> ms.RCCCDO_DO_VO(src));
    }

    @Override
    public String updateCondition(RCCCDTO condition)
    {
        RCCCDO rcccdo = ms.RCCCDO_DTO_DO(condition);
        QueryWrapper<RCCCDO> wrapper = new QueryWrapper<>();
        wrapper.eq("conditionId",rcccdo.getConditionId());
        baseMapper.update(rcccdo, wrapper);
        return rcccdo.getConditionId();
    }

    @Override
    public String saveCondition(RCCCDTO condition)
    {

        RCCCDO rcccdo = ms.RCCCDO_DTO_DO(condition);
        baseMapper.insert(rcccdo);
        return rcccdo.getConditionId();
    }

    @Override
    public RCCCVO getId(String id)
    {
        RCCCDO condition = baseMapper.selectById(id);
        RCCCVO vo = ms.RCCCDO_DO_VO(condition);
        return vo;
    }

    @Override
    public void removeCondition(RCCCDeleteDTO ids) {

        baseMapper.delete(new QueryWrapper<RCCCDO>().in("conditionId",ids.getIds()));

    }


}
