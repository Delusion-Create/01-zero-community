package com.zeroone.star.property.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyPageDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDetailDTO;
import com.zeroone.star.project.j5.community.property.PropertyQueryApis;
import com.zeroone.star.project.query.j5.community.property.PropertyDetailQuery;
import com.zeroone.star.project.query.j5.community.property.PropertyQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.property.service.PropertyQueryService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.List;

/**
 * <p>
 * 描述：产权登记查询相关的控制器
 * </p>
 * @author 苏坡man
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/property")
@Api(tags = "产权登记")
@Validated
public class PropertyQueryController implements PropertyQueryApis {

    @Resource
    PropertyQueryService queryService;

    @ApiOperation("获取房屋产权列表（条件+分页）")
    @GetMapping("query-property-list")
    @Override
    public JsonVO<PageDTO<PropertyPageDTO>> queryPropertyList(@Validated PropertyQuery query) {
        return JsonVO.success(queryService.listPropertyPage(query));
    }
    @ApiOperation("获取房屋产权详情")
    @GetMapping("query-property-detail")
    @Override
    public JsonVO<List<PropertyDetailDTO>> queryPropertyDetail(@Validated PropertyDetailQuery query) {
        return JsonVO.success(queryService.listPropertyDetail(query));
    }
}
