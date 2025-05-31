package com.zeroone.star.property.service;

import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author Jungle
 * @since 2025-05-23
 */
public interface IPropertyUpdateService {
    String save(AddPropertyDTO dto);


    //删除产权登记
    String remove(String prrId);


    //修改产权登记
    String updateProperty(PropertyDTO propertyDTO);

    //修改产权登记
    boolean checkPrr(PropertyDTO propertyDTO);

    //修改附件项
    boolean updateFileRel(PropertyDTO propertyDTO);

}
