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
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.time.LocalDateTime;

@Service
public class IReportCustomComponentServiceImpl extends ServiceImpl<RCCMapper, RCCDO> implements IReportCustomComponentService {

    @Autowired
    private RCCMapper rccMapper;

    @Autowired
    private MsRCCMapper msRCCMapper;

    /**
     * 进行分页查询
     * @param query 包含前端查询所必须要的字段
     * @return
     */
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

    /**
     * 实现添加逻辑
     *
     * @param rcc 前端传递给后端添加的表
     * @return
     */
    @Override
    public String saveRCC(RCCDTO rcc) {
        //将数据转化为DO再进行添加
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        LocalDateTime now = LocalDateTime.now();
        return String.valueOf(rccMapper.insert(rccDO));
    }

    /**
     * 实现更新逻辑
     * @param rcc 前端传递给后端更新的表
     * @return
     */
    @Override
    public String updateRCC(RCCDTO rcc) {
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();
        //构建条件
        wrapper.eq("component_id", rcc.getComponentId());
        //将改的转化为DO
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        return String.valueOf(rccMapper.update(rccDO,wrapper));
    }

    /**
     * 实现删除的逻辑
     * @param id 要删除的id
     * @return
     */
    @Override
    public String deleteRCC(String id) {
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();
        wrapper.eq("component_id", id);
       return String.valueOf(rccMapper.delete(wrapper));
    }
}
