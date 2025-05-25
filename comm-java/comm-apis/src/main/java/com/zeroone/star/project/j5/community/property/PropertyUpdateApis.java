package com.zeroone.star.project.j5.community.property;

import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：产权登记接口
 *      Jungle : 添加房屋产权、修改房屋产权、修改附件项、删除房屋产权、审核房屋产权
 * </p>
 * @author Jungle
 * @version 1.0.0
 */
public interface PropertyUpdateApis {
    /**
     * 添加房屋产权
     * @param addDto
     * @return
     */
    JsonVO<String> addProperty(AddPropertyDTO addDto);

    /**
     * 删除房屋产权
     * @param prr_id
     * @return
     */
    JsonVO<String> removeProperty(PropertyDTO dto);

    /**
     * 修改房屋产权
     * @param propertyDto
     * @return
     */
    JsonVO<String> modifyProperty(PropertyDTO propertyDto);


    /**
     * 修改附件项
     * @param propertyDto
     * @return
     */
    JsonVO<String> modifyFileRel(PropertyDTO propertyDto);

    /**
     * 审核房屋产权
     * @param propertyDto
     * @return
     */
    JsonVO<String> checkProperty(PropertyDTO propertyDto);
}
