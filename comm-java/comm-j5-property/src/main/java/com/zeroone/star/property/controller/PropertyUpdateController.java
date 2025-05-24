package com.zeroone.star.property.controller;

import com.zeroone.star.project.j5.community.property.PropertyUpdateApis;
import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.property.entity.Property;
import com.zeroone.star.property.service.IPropertyUpdateService;
import com.zeroone.star.property.service.impl.MsPropertyMapper;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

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
@Api(tags = "产权登记")
public class PropertyUpdateController implements PropertyUpdateApis {

    private static final Logger log = LoggerFactory.getLogger(PropertyUpdateController.class);
    @Resource
    private IPropertyUpdateService iPropertyUpdateService;

    @Resource
    private MsPropertyMapper ms;

    @PostMapping("/add-property")
    @ApiOperation(value = "添加房屋产权")
    public JsonVO<String> addProperty(@Validated  @RequestBody AddPropertyDTO addDto) {
        log.info("添加房屋产权Dto:{}", addDto);
        //检验参数是否合规

        Property property = ms.addDtoToDo(addDto);

        //向数据库添加数据并返回产权登记Id
        if(iPropertyUpdateService.save(property)) return JsonVO.success("产权登记Id为:" +property.getPrrId());

        return JsonVO.fail("错误");
    }

    @ApiOperation(value = "删除房屋产权")
    @DeleteMapping("/delete-by-prrId")
    public JsonVO<String> deleteProperty( String prrId) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "修改房屋产权")
    @PutMapping("/modify-property")
    public JsonVO<String> modifyProperty(@Validated @RequestBody PropertyDTO propertyDto) {
        return JsonVO.success("1");
    }

    @ApiOperation(value = "修改附件项" )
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
