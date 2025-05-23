package com.zeroone.star.renovation.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.AddRenovationRecordDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.j5.community.renovation.RenovationApis;
import com.zeroone.star.project.j5.community.renovation.RenovationRecordApis;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：房屋装修跟进记录的控制器
 * </p>
 * @author 天干勿躁
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/renovation-record")
@Api(tags = "房屋装修")
@Validated
public class RenovationRecordController implements RenovationRecordApis {

    @ApiOperation(value = "获取跟进记录列表（条件+分页）")
    @GetMapping("/query-page")
    @Override
    public JsonVO<PageDTO<RenovationRecordDTO>> queryRenovationRecord(@Validated  RenovationRecordQuery query) {
        return null;
    }
    @ApiOperation(value = "添加跟进记录")
    @PutMapping("/add")
    @Override
    public JsonVO<String> addRenovationRecord(@Validated @RequestBody AddRenovationRecordDTO dto) {
        return null;
    }
    @ApiOperation(value = "删除跟进记录")
    @DeleteMapping("/delete")
    @ApiImplicitParam(name = "recordId", value = "跟进记录id", required = true)
    @Override
    public JsonVO<String> deleteRenovationRecord(String recordId) {
        return null;
    }
    @ApiOperation(value = "查看跟进记录详情")
    @ApiImplicitParam(name = "recordId", value = "跟进记录id", required = true)
    @GetMapping("/query-detail")
    @Override
    public JsonVO<RenovationRecordDTO> queryRenovationRecordDetail(String recordId) {
        return null;
    }
}
