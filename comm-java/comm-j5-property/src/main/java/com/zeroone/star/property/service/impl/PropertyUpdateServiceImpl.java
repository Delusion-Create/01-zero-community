package com.zeroone.star.property.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.property.entity.*;
import com.zeroone.star.property.mapper.PropertyUpdateMapper;
import com.zeroone.star.property.service.IPropertyUpdateService;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@Service
public class PropertyUpdateServiceImpl  implements IPropertyUpdateService {

    @Resource
    private PropertyUpdateMapper propertyUpdateMapper;

    @Resource
    private MsPropertyMapper ms;

    @Override
    public boolean save(PropertyRightRegistration prr
            , PropertyRightRegistrationDetail prrd
            , BusinessPropertyRightRegistration bprr
            , FileRel fileRel) {


        String prrId= String.valueOf(propertyUpdateMapper.insertPrr(prr));
        prrd.setPrrId(prrId);
        propertyUpdateMapper.insertPrrd(prrd);
        bprr.setPrrId(prrId);
        propertyUpdateMapper.insertBPrr(bprr);
        propertyUpdateMapper.insertFileRel(fileRel);
        return true;
    }

}
