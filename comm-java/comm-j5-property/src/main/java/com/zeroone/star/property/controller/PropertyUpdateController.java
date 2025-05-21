package com.zeroone.star.property.controller;

import com.zeroone.star.project.j5.community.property.PropertyUpdateApis;
import com.zeroone.star.project.dto.j5.community.property.PropertyAddDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：产权登记增删改相关的控制器
 * </p>
 * @author Jungle
 * @version 1.0.0
 */
@Validated
@RestController
@RequestMapping("/community/property")
@Api(tags = "产权登记-增删改")
public class PropertyUpdateController implements PropertyUpdateApis {
    @PostMapping("/add-property")
    @ApiOperation(value = "添加产权")
    public JsonVO<String> addProperty(@Validated  @RequestBody PropertyAddDTO addDto) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "根据产权Id删除")
    @DeleteMapping("/delete-by-prrId")
    public JsonVO<String> deleteProperty( String prrId) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "修改产权")
    @PutMapping("/modify-property")
    public JsonVO<String> modifyProperty(@Validated @RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "修改附件" )
    @PutMapping("/modify-file-rel")
    public JsonVO<String> modifyFileRel(@Validated @RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "审核房屋产权")
    @PostMapping("/check-property")
    public JsonVO<String> checkProperty(@Validated @RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }
}
