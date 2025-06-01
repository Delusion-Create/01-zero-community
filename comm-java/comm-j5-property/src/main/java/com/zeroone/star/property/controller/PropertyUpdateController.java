package com.zeroone.star.property.controller;

import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.j5.community.property.PropertyUpdateApis;
import com.zeroone.star.project.dto.j5.community.property.AddPropertyDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.property.service.impl.MsPropertyMapper;
import com.zeroone.star.property.service.impl.PropertyUpdateServiceImpl;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;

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
    MsPropertyMapper ms;

    @Resource
    PropertyUpdateServiceImpl propertyUpdateService;

    //fastdfs
    private FastDfsClientComponent dfs;
    @Value("${fastdfs.nginx-servers}")
    private String serverUrl;

    @PostMapping("/add-property")
    @ApiOperation(value = "添加房屋产权")
    public JsonVO<String> addProperty(@Validated  @RequestBody AddPropertyDTO addDto) {

        log.info("addDto:{}", addDto);

        //参数校验 使用validate在传入参数时已经校验过了

        //调用service
        String result=propertyUpdateService.saveProperty(addDto);
        if (result!=null) return JsonVO.success("操作成功,产权登记id为"+result);
        else return JsonVO.fail("失败");
    }


    @ApiOperation(value = "删除房屋产权")
    @DeleteMapping("/delete-by-prrId")
    public JsonVO<String> removeProperty(String prrId) {

        String msg=propertyUpdateService.remove(prrId);
        if(msg==null)
            return JsonVO.success("删除成功,prrId为:"+prrId);
        return JsonVO.fail(msg);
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
