package com.zeroone.star.property.controller;

import cn.hutool.core.lang.Snowflake;
import cn.hutool.core.util.IdUtil;
import com.zeroone.star.project.j5.community.property.PropertyUpdateApis;
import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.property.entity.*;
import com.zeroone.star.property.service.impl.MsPropertyMapper;
import com.zeroone.star.property.service.impl.PropertyUpdateServiceImpl;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.UUID;

/**
 * <p>
 * 描述：产权登记增删改相关的控制器
 * </p>
 * @author Jungle
 * @version 1.0.0
 */
@Slf4j
@Validated
@RestController
@RequestMapping("/community/property")
@Api(tags = "产权登记")
public class PropertyUpdateController implements PropertyUpdateApis {

    @Resource
    private MsPropertyMapper ms;

    @Resource
    private PropertyUpdateServiceImpl propertyUpdateService;

    // 创建雪花算法生成器（指定机器ID和数据中心ID）
    private final Snowflake snowflake = IdUtil.createSnowflake(1, 1);



    @PostMapping("/add-property")
    @ApiOperation(value = "添加房屋产权")
    public JsonVO<String> addProperty(@Validated  @RequestBody AddPropertyDTO addDto) {
        PropertyRightRegistration prr =ms.addPropertyDtoToPrr(addDto);

        PropertyRightRegistrationDetail prrd=ms.addPropertyDtoToPrrd(addDto);

        BusinessPropertyRightRegistration bprr=ms.addPropertyDtoToBprr(addDto);

        FileRel fileRel=ms.addPropertyDtoToFileRel(addDto);

        log.info("addDto:{}", addDto);

        //TODO 创建人参数设为默认值,之后需要修改
        prr.setCreateUser("111");

        //参数校验 使用validate在传入参数时已经校验过了

        //调用service
        //TODO 数据库表没有自增策略,实体类添加自增策略无效,控制层手动添加了自增策略
        prr.setPrrId(String.valueOf(snowflake.nextId()));
        prrd.setPrrdId(String.valueOf(snowflake.nextId()));
        bprr.setBId(String.valueOf(snowflake.nextId()));
        fileRel.setFileRelId(String.valueOf(snowflake.nextId()));

        //对象转换中丢失,这里手动添加
        fileRel.setRelTypeCd(addDto.getRelTypeCd());
        fileRel.setFileSaveName(addDto.getFileSaveName());
        fileRel.setObjId(addDto.getObjId());
        fileRel.setSaveWay(addDto.getSaveWay());
        fileRel.setFileRealName(addDto.getFileRealName());
        bprr.setOperate(addDto.getOperate());


        if (propertyUpdateService.save(prr,prrd,bprr,fileRel)) return JsonVO.success("产权登记id为"+prr.getPrrId());
        else return JsonVO.fail("失败");
    }


    @ApiOperation(value = "删除房屋产权")
    @DeleteMapping("/delete-by-prrId")
    public JsonVO<String> removeProperty(PropertyDTO dto) {

        if(propertyUpdateService.remove(dto))
            return JsonVO.success("删除成功,prrId为:"+dto.getPrrId());
        return JsonVO.fail("删除失败,prrId不存在");


    }


    @ApiOperation(value = "修改房屋产权")
    @PutMapping("/modify-property")
    public JsonVO<String> modifyProperty(@Validated @RequestBody PropertyDTO propertyDto) {
        String msg=propertyUpdateService.updateProperty(propertyDto);
        if (msg==null)
            return JsonVO.success("修改成功,prrId为:"+propertyDto.getPrrId());
        return JsonVO.fail(msg);
    }

    @ApiOperation(value = "修改附件项" )
    @PutMapping("/modify-file-rel")
    public JsonVO<String> modifyFileRel(@Validated @RequestBody PropertyDTO propertyDto) {
        if (propertyUpdateService.updateFileRel(propertyDto))
            return JsonVO.success("修改成功,附件项prrId为:"+propertyDto.getPrrId());
        return JsonVO.fail("修改失败");
    }

    @ApiOperation(value = "审核房屋产权")
    @PostMapping("/check-property")
    public JsonVO<String> checkProperty(@Validated @RequestBody PropertyDTO propertyDto) {

        String prrId=propertyDto.getPrrId();

        if (propertyUpdateService.checkPrr(propertyDto))
            return JsonVO.success("审核成功,prrId为:"+prrId);
        return JsonVO.fail("审核失败");
    }



}
