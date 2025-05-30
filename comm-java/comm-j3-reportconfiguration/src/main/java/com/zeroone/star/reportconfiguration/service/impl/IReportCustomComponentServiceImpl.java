package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.toolkit.StringUtils;
import com.baomidou.mybatisplus.core.toolkit.Wrappers;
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

@Service
public class IReportCustomComponentServiceImpl extends ServiceImpl<RCCMapper, RCCDO> implements IReportCustomComponentService {

    @Autowired
    private RCCMapper rccMapper;

    @Autowired
    private MsRCCMapper msRCCMapper;

    /**
     * 分页查询RCC数据（带条件）
     * @param query 包含分页参数和查询条件（componentId/name）
     * @return 分页结果VO（自动转换DO→VO）
     * @throws IllegalArgumentException 如果分页参数非法
     */
    @Override
    public PageDTO<RCCVO> queryRCC(RCCQuery query) {
        // 1. 参数校验
        if (query.getPageIndex() <= 0 || query.getPageSize() <= 0 || query.getPageSize() > 100) {
            throw new IllegalArgumentException("分页参数不合法");
        }

        // 2. 构建分页和查询条件
        Page<RCCDO> page = new Page<>(query.getPageIndex(), query.getPageSize());
        QueryWrapper<RCCDO> wrapper = new QueryWrapper<>();

        // 3. 非空字段才加入查询条件
        if (StringUtils.isNotBlank(query.getComponentId())) {
            wrapper.like("component_id", query.getComponentId());
        }
        if (StringUtils.isNotBlank(query.getName())) {
            wrapper.like("name", query.getName());
        }

        // 4. 执行查询并转换

            Page<RCCDO> resultPage = rccMapper.selectPage(page, wrapper);
            return PageDTO.create(resultPage, src -> msRCCMapper.DO_VO(src));

    }

    /**
     * 实现添加逻辑
     *
     * @param rcc 前端传递给后端添加的表
     * @return
     */
    @Override
    public String saveRCC(RCCDTO rcc) {
        // 参数校验
        if (rcc == null || StringUtils.isBlank(rcc.getComponentId())) {
            throw new IllegalArgumentException("组件ID不能为空");
        }

        // 转换为DO并插入
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        if (rccMapper.insert(rccDO) <= 0) {
            throw new RuntimeException("插入失败");
        }

        // 直接返回组件ID（假设componentId是主键或业务ID）
        return rccDO.getComponentId();
    }

    /**
     * 实现更新逻辑
     * @param rcc 前端传递给后端更新的表
     * @return
     */
    @Override
    public String updateRCC(RCCDTO rcc) {
        if (rcc == null || StringUtils.isBlank(rcc.getComponentId())) {
            throw new IllegalArgumentException("组件ID不能为空");
        }

        // 执行更新
        RCCDO rccDO = msRCCMapper.DTO_DO(rcc);
        int updated = rccMapper.update(rccDO,
                Wrappers.<RCCDO>lambdaUpdate()
                        .eq(RCCDO::getComponentId, rcc.getComponentId()));

        if (updated <= 0) {
            throw new RuntimeException("更新失败，未找到对应记录");
        }

        return rcc.getComponentId();
    }


    /**
     * 实现删除的逻辑
     * @param id 要删除的id
     * @return
     */
    @Override
    public String deleteRCC(String componentId) {
        if (StringUtils.isBlank(componentId)) {
            throw new IllegalArgumentException("组件ID不能为空");
        }

        // 执行删除
        int deleted = rccMapper.delete(
                Wrappers.<RCCDO>lambdaQuery()
                        .eq(RCCDO::getComponentId, componentId));

        if (deleted <= 0) {
            throw new RuntimeException("删除失败，未找到对应记录");
        }

        return componentId;
    }
}