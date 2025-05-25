package com.zeroone.star.renovation.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationDetailQuery;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.renovation.entity.RoomRenovationDetail;
import com.zeroone.star.renovation.mapper.RenovationDetailMapper;
import com.zeroone.star.renovation.service.IRenovationDetailService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author tianganwuzao
 * @since 2025-05-24
 */
@Service
public class RenovationDetailServiceImpl extends ServiceImpl<RenovationDetailMapper, RoomRenovationDetail> implements IRenovationDetailService {

    @Resource
    MsRecordDetailMapper  ms;


}
