package com.zeroone.star.parkmanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.parkmanage.enity.ParkingSpaceApply;
import com.zeroone.star.parkmanage.mapper.ParkingApplyMapper;
import com.zeroone.star.parkmanage.service.IParkingApplyService;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ApplyDTO;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;
@Service
public class ParkingApplyService extends ServiceImpl<ParkingApplyMapper,ParkingSpaceApply> implements IParkingApplyService {
    @Resource
    MsParkingApplyMapper ms;
    @Transactional
    @Override
    public int saveParkingApply(AddApplyDTO addApplyDTO) {
        ParkingSpaceApply parkingSpaceApply = ms.addDtoToDo(addApplyDTO);
        //设置默认值 插入默认数据为有用状态为0
        parkingSpaceApply.setStatusCd("0");
        //添加的申请默认为未审核状态为1001
        parkingSpaceApply.setState("1001");
        //车位id：查询剩余车位
        parkingSpaceApply.setPsId("n");
        //申请人Id：从请求头中获取
        parkingSpaceApply.setApplyId("n");
        //小区id
        parkingSpaceApply.setCommunityId("n");
        //费用项id
        parkingSpaceApply.setConfigId("n");
        //设置费用id
        parkingSpaceApply.setFeeId("n");
        int result=baseMapper.insert(parkingSpaceApply);
        return result;

    }

    @Override
    public int updateParkingApply(ApplyDTO applyDTO) {
        int result=baseMapper.updateById(ms.dtoToDo(applyDTO));
        return result;

    }

    @Override
    public int removeParkingApply(String applyId) {
        int result=baseMapper.deleteById(applyId);
        return result;

    }
}
