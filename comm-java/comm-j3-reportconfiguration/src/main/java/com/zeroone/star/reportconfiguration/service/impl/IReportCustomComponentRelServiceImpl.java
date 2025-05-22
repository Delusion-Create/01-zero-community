package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.reportconfiguration.entity.ReportCustomComponentRel;
import com.zeroone.star.reportconfiguration.mapper.ReportCustomComponentRelMapper;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentRelService;
import lombok.SneakyThrows;
import org.springframework.beans.BeanUtils;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.List;

@Service
public class IReportCustomComponentRelServiceImpl implements IReportCustomComponentRelService {
    @Resource
    private ReportCustomComponentRelMapper reportCustomComponentRelMapper;


    @SneakyThrows
    @Override
    public List<ReportComponentRelVo> ComponentRelPageList(ReportComponentRelQuery query) {
        Page<ReportComponentRelVo> page = new Page<>(query.getPageQuery().getPageIndex(), query.getPageQuery().getPageSize());
        List<ReportComponentRelVo> reportComponentRelVos = reportCustomComponentRelMapper.ComponentRelPageList(page,query);
        return reportComponentRelVos;
    }

    @SneakyThrows
    @Override
    public String saveComponentRel(ComponentRelDTO componentRelDTO) {
        //转成ReportCustomComponentRel
        ReportCustomComponentRel reportCustomComponentRel = new ReportCustomComponentRel();
        BeanUtils.copyProperties(componentRelDTO,reportCustomComponentRel);
        reportCustomComponentRel.setRelId("10202505199372100");
        int insert = reportCustomComponentRelMapper.insert(reportCustomComponentRel);
        if(insert > 0){
            return "添加成功";
        }
        return "添加失败";
    }
    @SneakyThrows
    @Override
    public String deleteComponentRel(ReportComponentRelDTO reportComponentRelDTO) {
        QueryWrapper<ReportCustomComponentRel> queryWrapper = new QueryWrapper<>();
        if(!StringUtils.isEmpty(reportComponentRelDTO.getRelId())){
            queryWrapper.eq("rel_id",reportComponentRelDTO.getRelId());
        }else{
            return "报表组件关系不存在";
        }
        if(!StringUtils.isEmpty(reportComponentRelDTO.getCustomId())){
            queryWrapper.eq("custom_id",reportComponentRelDTO.getCustomId());
        }else{
            return "报表不存在";
        }
        if(!StringUtils.isEmpty(reportComponentRelDTO.getComponentId())){
            queryWrapper.eq("component_id",reportComponentRelDTO.getComponentId());
        }else{
            return "组件不存在";
        }
        queryWrapper.eq("component_id",reportComponentRelDTO.getComponentId());
        int delete = reportCustomComponentRelMapper.delete(queryWrapper);
        if(delete > 0){
            return "删除成功";
        }
        return "删除失败";
    }
}
