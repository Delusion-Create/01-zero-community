package com.zeroone.star.reportconfiguration.service.impl;

import com.alibaba.cloud.commons.lang.StringUtils;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.MessageVo;
import com.zeroone.star.reportconfiguration.entity.Message;
import com.zeroone.star.reportconfiguration.mapper.MessageMapper;
import com.zeroone.star.reportconfiguration.service.ReportMessageService;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;

@Service
public class ReportMessageServiceImpl extends ServiceImpl<MessageMapper, Message> implements ReportMessageService {

    @Resource
    MessageMapper messageMapper;

    @Resource
    MsMessageMapper ms;
    @Override
    public PageDTO<MessageVo> listAll(MessageQuery query) {

        Page<Message> page = new Page<>(query.getPageIndex(), query.getPageSize());

//         Page<Message> pageResult = baseMapper.list(page, wrapper);

        Page<MessageVo> pageResult = messageMapper.selectWithGroup(page, query);
        return PageDTO.create(pageResult);
    }


}
