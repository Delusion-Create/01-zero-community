package com.zeroone.star.communitymanage.renovation.service.impl;

import com.zeroone.star.communitymanage.common.entity.renovation.RoomRenovationDetail;
import com.zeroone.star.communitymanage.renovation.mapper.RenovationDetailMapper;
import com.zeroone.star.communitymanage.renovation.service.IRenovationDetailService;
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
