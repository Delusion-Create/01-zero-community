package com.zeroone.star.parkmanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.parkmanage.entity.OwnerCar;

public interface OwnerVehicleService extends IService<OwnerCar> {

    String selectUserIdByOwnerId(String ownerId);
}
