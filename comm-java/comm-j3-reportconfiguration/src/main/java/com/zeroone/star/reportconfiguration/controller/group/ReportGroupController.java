package com.zeroone.star.reportconfiguration.controller.group;

import com.baomidou.mybatisplus.extension.plugins.pagination.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.ReportConfigurationDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.AddGroupDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.GroupDTO;
import com.zeroone.star.project.j3.reportconfiguration.group.ReportGroupApis;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;


@RestController
@RequestMapping("/reportgroup")
@Api(tags = "报表组")
public class ReportGroupController implements ReportGroupApis {
    @ApiOperation("分页查询报表组")
    @GetMapping("query-reportcomponent")
    @Override
    public JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfiguration(ReportConfigurationQuery query) {
        return null;
    }

    @ApiOperation("报表组名分页查询")
    @GetMapping("query-reportcomponentname")
    @Override
    public JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfigurationName() {
        return null;
    }
    @ApiOperation(value = "添加报表组")
    @PostMapping ("/add-group")
    @Override
    public JsonVO<String> addGroup(@RequestBody AddGroupDTO addGroupDTO) {
        return null;
    }

    @ApiOperation(value = "修改报表组")
    @PutMapping("/modify-group")
    @Override
    public JsonVO<String> modifyGroup(@RequestBody GroupDTO groupDTO) {
        return null;
    }

    @ApiOperation(value = "删除报表组")
    @ApiImplicitParam(name = "groupId", value = "组ID", required = true)
    @DeleteMapping("/remove-group")
    @Override
    public JsonVO<String> removeGroup(String groupId) {
        return null;
    }
}
