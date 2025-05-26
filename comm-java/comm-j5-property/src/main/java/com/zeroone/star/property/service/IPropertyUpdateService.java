package com.zeroone.star.property.service;

import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.property.entity.*;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author Jungle
 * @since 2025-05-23
 */
public interface IPropertyUpdateService {
    boolean save(PropertyRightRegistration prr
            , PropertyRightRegistrationDetail prrd
            , BusinessPropertyRightRegistration bprr
            , FileRel fileRel);


    boolean remove(PropertyDTO dto);


    String updateProperty(PropertyDTO propertyDTO);

    //修改产权登记
    boolean checkPrr(PropertyDTO propertyDTO);

    //修改附件项
    boolean updateFileRel(PropertyDTO propertyDTO);

}
