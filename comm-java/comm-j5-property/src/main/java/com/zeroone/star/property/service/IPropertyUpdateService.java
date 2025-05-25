package com.zeroone.star.property.service;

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
}
