package com.zeroone.star.property.controller;

import com.zeroone.star.project.j5.dto.property.PropertyAddDTO;
import com.zeroone.star.project.j5.dto.property.PropertyDTO;
import com.zeroone.star.project.j5.property.PropertyApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModelProperty;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：产权登记的控制器
 * </p>
 * @author Jungle
 * @version 1.0.0
 */
@RestController
@RequestMapping("/property")
@Api(tags = "产权登记")
public class PropertyController implements PropertyApis {
    @Override
    @PostMapping("/add-property")
    @ApiModelProperty(value = "添加产权")
    public JsonVO<String> addProperty(@RequestBody PropertyAddDTO addDto) {
        return JsonVO.success("1");
    }

    @Override
    @ApiModelProperty(value = "根据产权Id删除")
    @DeleteMapping("/delete-by-prrId")
    public JsonVO<String> deleteProperty( String prrId) {
        return JsonVO.success("1");
    }

    @Override
    @ApiModelProperty(value = "修改产权")
    @PutMapping("/modify-property")
    public JsonVO<String> modifyProperty(@RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }

    @ApiModelProperty(value = "修改附件" )
    @PutMapping("/modify-filerel")
    @Override
    public JsonVO<String> modifyFileRel(@RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }

    @ApiModelProperty(value = "审核房屋产权")
    @PostMapping("/check-property")
    @Override
    public JsonVO<String> checkProperty(@RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }
}
