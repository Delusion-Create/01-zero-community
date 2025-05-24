package com.zeroone.star.reportconfiguration.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.AddComponentDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.MessageVo;
import com.zeroone.star.reportconfiguration.entity.Message;
import com.zeroone.star.reportconfiguration.mapper.MessageMapper;
import com.zeroone.star.reportconfiguration.service.ReportMessageService;
import io.swagger.annotations.ApiOperation;
import org.springframework.stereotype.Service;
import org.springframework.web.bind.annotation.RequestBody;

import javax.annotation.Resource;

@Service
public class ReportMessageServiceImpl extends ServiceImpl<MessageMapper, Message> implements ReportMessageService {

    @Resource
    MsMessageMapper ms;

    @ApiOperation(value = "分页查询报表信息")
    @Override
    public PageDTO<MessageVo> listAll(MessageQuery query) {

        Page<Message> page = new Page<>(query.getPageIndex(), query.getPageSize());

        QueryWrapper<Message> wrapper = new QueryWrapper<>();

        if (query.getCustomId() != null && !query.getCustomId().isEmpty()) {
            wrapper.like("custom_id", query.getCustomId());
        }
        if (query.getGroupId() != null && !query.getGroupId().isEmpty()) {
            wrapper.like("group_id", query.getGroupId());
        }
        if (query.getTitle() != null && !query.getTitle().isEmpty()) {
            wrapper.like("title", query.getTitle());
        }
        wrapper.orderBy(true, false, "create_time");
        wrapper.orderBy(true, false, "id");
        Page<Message> pageResult = baseMapper.selectPage(page, wrapper);

        return PageDTO.create(pageResult, src -> ms.messageToVo(src));
    }

    public JsonVO<String> addComponent(@RequestBody AddComponentDTO addComponentDTO) {

        return null;
    }




}
