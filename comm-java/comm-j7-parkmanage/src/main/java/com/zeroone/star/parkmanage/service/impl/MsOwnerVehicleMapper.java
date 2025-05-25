package com.zeroone.star.parkmanage.service.impl;

import com.zeroone.star.parkmanage.entity.OwnerVehicle;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddCarDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsOwnerVehicleMapper {
    /**
     * 将DTO转换为实体
     * @param addCarDTO
     * @return
     */
    OwnerVehicle addCarDTOToDo(AddCarDTO addCarDTO);
}
