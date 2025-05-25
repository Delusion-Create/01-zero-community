package com.zeroone.star.parkmanage.service.impl;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.parkmanage.entity.ParkingApply;
import com.zeroone.star.parkmanage.mapper.ParkingApplyMapper;
import com.zeroone.star.parkmanage.service.IParkingApplyService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.query.j7.parkmanage.parkingapply.GetParkingApplyQuery;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 * 车位申请记录表 服务实现类
 * </p>
 *
 * @author zhangjiaqi
 * @since 2025-05-25
 */
@Service
public class ParkingApplyServiceImpl extends ServiceImpl<ParkingApplyMapper, ParkingApply> implements IParkingApplyService {
    @Resource
    MsParkingApplyMapper  msParkingApplyMapper;

    @Override
    public PageDTO<AddApplyDTO> listAll(GetParkingApplyQuery query){
       Page<ParkingApply> page=new Page<>(query.getPageIndex(),query.getPageSize());
        return null;
    }

}
