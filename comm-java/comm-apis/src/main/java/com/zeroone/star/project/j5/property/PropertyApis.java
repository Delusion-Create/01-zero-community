package com.zeroone.star.project.j5.property;

import com.zeroone.star.project.j5.dto.property.PropertyAddDTO;
import com.zeroone.star.project.j5.dto.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：产权登记接口
 *      苏坡man : 获取房屋产权列表（条件+分页）、获取房屋产权详情
 *      Jungle : 添加房屋产权、修改房屋产权、修改附件项、删除房屋产权、审核房屋产权
 * </p>
 * @author 苏坡man & Jungle
 * @version 1.0.0
 */
public interface PropertyApis {
    /**
     * 添加房屋产权
     * @param addDto
     * @return
     */
    JsonVO<String> addProperty(PropertyAddDTO addDto);

    /**
     * 删除房屋产权
     * @param prr_id
     * @return
     */
    JsonVO<String> deleteProperty(String prr_id);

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
