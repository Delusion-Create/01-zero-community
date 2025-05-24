package com.zeroone.star.property.service.impl;

import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.Property;
import org.mapstruct.Mapper;

/**
*<p>
*描述：
*</p>
*@author Jungle
*@version 1.0.0
*/

@Mapper(componentModel = "Spring")
public interface MsPropertyMapper {

    PropertyDTO propertyToDto(Property property);

    Property addDtoToDo(AddPropertyDTO addPropertyDTO);

    Property dtoToDo(PropertyDTO propertyDTO);

}
