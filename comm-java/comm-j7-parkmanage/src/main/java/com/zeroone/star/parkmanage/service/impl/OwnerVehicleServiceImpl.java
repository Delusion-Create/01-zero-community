package com.zeroone.star.parkmanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleMapper;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

@Service
public class OwnerVehicleServiceImpl extends ServiceImpl<OwnerVehicleMapper, OwnerCar> implements OwnerVehicleService {

    @Autowired
    private OwnerVehicleMapper ownerVehicleMapper;

    @Override
    public String selectUserIdByOwnerId(String ownerId) {
        return ownerVehicleMapper.selectUserIdByOwnerId(ownerId);
    }
}
