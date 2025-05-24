package com.zeroone.star.dashboard.controller;

import com.zeroone.star.dashboard.service.ConsoleService;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.dashboard.console.*;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.List;



/**
 * 控制台
 */
@RestController
@RequestMapping("/dashboard/console")
@Api(tags = "控制台")
public class ConsoleController {

    @Resource
    private ConsoleService consoleService;


    // ===== 报修统计相关接口 =====

    /**
     * 查询所有报修统计信息
     *
     * @return 返回报修统计信息的集合
     */
    @GetMapping("/repair-stats")
    @ApiOperation(value = "报修统计")
    public JsonVO<List<RepairStatisticsVO>> getAllRepairStats(){
        //TODO: 调用service 获取所有报修统计数据
        List<RepairStatisticsVO> allRepairStats = consoleService.getAllRepairStats();
        return JsonVO.success(allRepairStats);
    }



    // ===== 投诉统计相关接口 =====

    /**
     * 查询所有投诉统计信息
     *
     * @return 返回投诉统计信息的集合
     */
    @GetMapping("/complaint-stats")
    @ApiOperation(value = "投诉统计")
    public JsonVO<List<ComplaintStatisticsVO>> getAllComplaintStats(){
        //TODO: 调用service 获取所有投诉统计数据
        List<ComplaintStatisticsVO> allComplaintStats = consoleService.getAllComplaintStats();
        return JsonVO.success(allComplaintStats);
    }



    // ===== 住户注册统计相关接口 =====
    /**
     * 查询所有住户注册统计信息
     *
     * @return 返回住户注册统计信息的集合
     */
    @GetMapping("/register-stats")
    @ApiOperation(value = "住户注册统计")
    public JsonVO<List<ResidentRegistrationStatisticsVO>> getAllRegistrationStats(){
        //TODO: 调用service 获取所有住户注册统计数据
        List<ResidentRegistrationStatisticsVO> allRegistrationStats = consoleService.getAllRegistrationStats();
        return JsonVO.success(allRegistrationStats);
    }



    // ===== 社区信息统计相关接口 =====
    /**
     * 查询所有社区信息统计
     *
     * @return 返回社区信息信息的集合
     */
    @GetMapping("/business-community")
    @ApiOperation(value ="小区信息")
    public JsonVO<List<BusinessCommunityVO>> getAllBusinessCommunitys(){
        //TODO: 调用service 获取所有小区统计数据
        List<BusinessCommunityVO> allBusinessCommunitys = consoleService.getAllBusinessCommunitys();
        return JsonVO.success(allBusinessCommunitys);
    }


    @GetMapping("/appraise")
    @ApiOperation(value = "业主反馈")
    public JsonVO<List<OwnerFeedbackVO>> getAllOwnerFeedback(){
        //TODO: 调用service 获取所有业主统计数据
        List<OwnerFeedbackVO> allOwnerFeedback = consoleService.getAllOwnerFeedback();
        return JsonVO.success(allOwnerFeedback);
    }



}
