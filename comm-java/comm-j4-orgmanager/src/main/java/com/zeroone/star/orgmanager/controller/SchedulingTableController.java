package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j4.orgmanager.SchedulingTableApis;
import com.zeroone.star.project.query.j4.orgmanager.PersonnelScheduleQuery;
import com.zeroone.star.project.vo.j4.orgmanager.PersonnelSchedulingVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @Author: dashuai
 * @Description: 排班表controller
 */
@RestController
@RequestMapping("/orgmanager/schedulingTable")
@Api(tags = "排班表接口")
public class SchedulingTableController implements SchedulingTableApis {
    @ApiOperation("获取人员排班列表（条件+分页）")
    @GetMapping("/getpagePersonnelSchedulingList")
    @Override
    public PageDTO<PersonnelSchedulingVO> getpagePersonnelSchedulingList(PersonnelScheduleQuery query) {
        return null;
    }
}
