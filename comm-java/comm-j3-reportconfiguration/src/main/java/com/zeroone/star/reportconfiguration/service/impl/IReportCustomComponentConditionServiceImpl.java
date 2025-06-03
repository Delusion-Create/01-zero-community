package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;

import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCUpdateDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;
import com.zeroone.star.reportconfiguration.entity.RCCCDO;
import com.zeroone.star.reportconfiguration.mapper.ReportCustomComponentConditionMapper;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
import lombok.extern.slf4j.Slf4j;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * @ClassName IReportCustomComponentConditionServiceImpl
 * @Description
 * @Author 丁香与醋栗
 * @Date 2025/5/19 17:31
 * @Version 1.0
 * @describe:
 */
@Slf4j
@Service
public class IReportCustomComponentConditionServiceImpl implements IReportCustomComponentConditionService
{

    @Resource
    private MsRCCCMapper ms;
    @Resource
    private ReportCustomComponentConditionMapper baseMapper;

    @Override
    public PageDTO<RCCCVO> getConditionList(RCCCQuery query) {
        //构建分页查询对象
        Page<RCCCDO> page = new Page<RCCCDO>(query.getPageIndex(), query.getPageSize());
        //构建查询条件，根据seq进行排序
        QueryWrapper<RCCCDO> wrapper = new QueryWrapper<>();
        wrapper.eq("component_id", query.getComponentId());
        //查询数据
        Page<RCCCDO> resultPage = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage, src -> ms.DO_VO(src));
    }

    @Override
    public String updateCondition(RCCCUpdateDTO condition)
    {
        RCCCDO rcccdo = ms.DTO_DO(condition);
        QueryWrapper<RCCCDO> wrapper = new QueryWrapper<>();
        wrapper.eq("condition_id",rcccdo.getConditionId());
         if(baseMapper.selectOne(wrapper)==null)
        {
            throw new RuntimeException("条件不存在");
        }
        baseMapper.update(rcccdo, wrapper);
        return rcccdo.getConditionId();
    }

    @Override
    public String saveCondition(RCCCDTO condition)
    {

        RCCCDO rcccdo = ms.DTO_DO(condition);
        //log.info("保存条件：{}",rcccdo);
        //查询数据库获取组件id
        baseMapper.insert(rcccdo);
        return rcccdo.getConditionId();
    }

    @Override
    public RCCCVO getId(String id)
    {
        RCCCDO condition = baseMapper.selectById(id);
        RCCCVO vo = ms.DO_VO(condition);
        return vo;
    }

    @Override
    public void removeCondition(String id) {

        //根据id查询condition_id
        RCCCDO condition = baseMapper.selectOne(new QueryWrapper<RCCCDO>().eq("condition_id", id));
        if( condition == null)
        {
            throw  new RuntimeException("条件不存在");
        }
        baseMapper.delete(new QueryWrapper<RCCCDO>().in("condition_id", id));

    }


}
