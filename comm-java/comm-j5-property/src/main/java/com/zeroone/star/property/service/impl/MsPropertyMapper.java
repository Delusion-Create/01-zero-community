package com.zeroone.star.property.service.impl;

import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.*;
import org.mapstruct.Mapper;
import org.springframework.cloud.netflix.ribbon.RibbonLoadBalancedRetryFactory;

/**
 * <p>
 * 描述：对象转换
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@Mapper(componentModel = "spring")
public interface MsPropertyMapper {

    PropertyRightRegistration addPropertyDtoToPrr(AddPropertyDTO addPropertyDTO);

    PropertyRightRegistrationDetail addPropertyDtoToPrrd(AddPropertyDTO addPropertyDTO);

    BusinessPropertyRightRegistration addPropertyDtoToBprr(AddPropertyDTO addPropertyDTO);

    FileRel addPropertyDtoToFileRel(AddPropertyDTO addPropertyDTO);

    FileRel dtoToFileRel(PropertyDTO dto);

    Property dtoToDo(PropertyDTO propertyDTO);

    PropertyDTO propertyToDto(Property property);
    
}
