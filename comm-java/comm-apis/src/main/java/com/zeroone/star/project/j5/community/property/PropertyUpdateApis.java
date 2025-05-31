package com.zeroone.star.project.j5.community.property;

import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.multipart.MultipartFile;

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
     */
    public JsonVO<String> addProperty(AddPropertyDTO addDto);

    /**
     * 删除房屋产权
     */
    JsonVO<String> removeProperty(String prrId);

    /**
     * 修改房屋产权
     */
    JsonVO<String> modifyProperty(PropertyDTO propertyDto);

    /**
     * 修改附件项
     */
    public JsonVO<String> modifyFileRel(String prrdId,MultipartFile file);

    /**
     * 审核房屋产权
     */
    JsonVO<String> checkProperty(@ApiParam(value = "产权登记Id", required = true)String prrId
            ,@ApiParam(value = "审核状态", required = true)String state
            ,String remark);

    @ApiOperation("上传图片")
    @PostMapping("upload")
    JsonVO<String> uploadFile(@ApiParam(value = "上传的图片", required = true) MultipartFile file);
}
