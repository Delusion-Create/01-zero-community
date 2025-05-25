package com.zeroone.star.parkmanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.parkmanage.enity.ParkingSpaceApply;
import com.zeroone.star.parkmanage.mapper.ParkingApplyMapper;
import com.zeroone.star.parkmanage.service.IParkingApplyService;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ApplyDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
@Service
public class ParkingApplyService extends ServiceImpl<ParkingApplyMapper,ParkingSpaceApply> implements IParkingApplyService {
    @Resource
    MsParkingApplyMapper ms;

    @Override
    public int saveParkingApply(AddApplyDTO addApplyDTO) {
        int result=baseMapper.insert(ms.addDtoToDo(addApplyDTO));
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
