package com.zeroone.star.housemgt.controller;


import com.zeroone.star.housemgt.service.CommitteeService;
import com.zeroone.star.project.j8.housemgt.committee.CommitteeApis;
import com.zeroone.star.project.j8.housemgt.committee.dto.AddCommitteeDTO;
import com.zeroone.star.project.j8.housemgt.committee.dto.CommitteeDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;
/**
 * 业委会管理 Controller
 */


@Api(tags = "业委会")
@RestController
@RequestMapping("j8-housemgt/committee")
public class CommitteeController implements CommitteeApis {

    private final CommitteeService committeeService;

    @Autowired
    public CommitteeController(CommitteeService committeeService) {
        this.committeeService = committeeService;
    }

    @Override
    @ApiOperation("添加业委会")
    @PostMapping("/add-committee")
    public JsonVO<String> addCommittee(@RequestBody AddCommitteeDTO addCommitteeDTO) {
        // 把请求委派给 Service 层
        return committeeService.addCommittee(addCommitteeDTO);
    }

    @Override
    @ApiOperation("修改业委会")
    @PutMapping("/modify-committee")
    public JsonVO<String> modifyCommittee(@RequestBody CommitteeDTO committeeDTO) {
        return committeeService.modifyCommittee(committeeDTO);
    }

    @Override
    @ApiOperation("删除业委会")
    @ApiImplicitParam(name = "ocId", value = "业委会编号（oc_id）", required = true, dataType = "String", paramType = "query")
    @DeleteMapping("/remove-committee")
    public JsonVO<String> removeCommittee(@RequestParam String ocId) {
        return committeeService.removeCommittee(ocId);
    }

}
