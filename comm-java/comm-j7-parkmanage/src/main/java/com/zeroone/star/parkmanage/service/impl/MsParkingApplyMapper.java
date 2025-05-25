package com.zeroone.star.parkmanage.service.impl;

import com.zeroone.star.parkmanage.enity.ParkingSpaceApply;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ApplyDTO;
import org.mapstruct.Mapper;
import org.mapstruct.Mapping;

@Mapper(componentModel = "spring")
public interface MsParkingApplyMapper {

    /**
     * 将Add DTO转换为实体类
     * @param dto Add DTO
     * @return 转换结果
     */
    @Mapping(target = "psId", expression = "java(null)")
    @Mapping(target = "communityId", expression = "java(null)")
    @Mapping(target = "configId", expression = "java(null)")
    @Mapping(target = "applyPersonId", expression = "java(null)")
    @Mapping(target = "statusCd", expression = "java(null)")
    @Mapping(target = "state", expression = "java(null)")
    @Mapping(target = "feeId", expression = "java(null)")
    ParkingSpaceApply addDtoToDo(AddApplyDTO dto);
    /**
     * 将DTO转换为实体类
     * @param dto DTO
     * @return 转换结果
     */
    @Mapping(target = "psId", expression = "java(null)")
    @Mapping(target = "communityId", expression = "java(null)")
    @Mapping(target = "configId", expression = "java(null)")
    @Mapping(target = "applyPersonId", expression = "java(null)")
    @Mapping(target = "statusCd", expression = "java(null)")
    @Mapping(target = "state", expression = "java(null)")
    @Mapping(target = "feeId", expression = "java(null)")
    ParkingSpaceApply dtoToDo(ApplyDTO dto);
}
