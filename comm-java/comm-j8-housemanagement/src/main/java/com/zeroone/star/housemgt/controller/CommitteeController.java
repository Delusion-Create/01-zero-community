package com.zeroone.star.housemgt.controller;


import com.zeroone.star.project.j8.housemgt.committee.CommitteeApis;
import com.zeroone.star.project.j8.housemgt.committee.dto.AddCommitteeDTO;
import com.zeroone.star.project.j8.housemgt.committee.dto.CommitteeDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 业委会管理 Controller
 */
@Api(tags = "业委会")
@RestController
@RequestMapping("/committee")
public class CommitteeController implements CommitteeApis {

    @Override
    @ApiOperation("新增业委会")
    @PostMapping
    public JsonVO<String> addCommittee(@RequestBody AddCommitteeDTO addCommitteeDTO) {
        return null;
    }

    @Override
    @ApiOperation("修改业委会")
    @PutMapping
    public JsonVO<String> modifyCommittee(@RequestBody CommitteeDTO committeeDTO) {
        return null;
    }

    @Override
    @ApiOperation("删除业委会")
    @ApiImplicitParam(name = "committeeId", value = "业委会编号", required = true, dataType = "String", paramType = "query")
    @DeleteMapping
    public JsonVO<String> removeCommittee(@RequestParam String committeeId) {
        return null;
    }

}
