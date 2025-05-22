package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.task.TaskApi;
import com.zeroone.star.project.j8.patrolmgt.task.dto.TaskDTO;
import com.zeroone.star.project.j8.patrolmgt.task.dto.UpdateTaskUserDTO;
import com.zeroone.star.project.j8.patrolmgt.task.query.TaskQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 巡检任务前端控制器
 * @author JIAN
 */
@RestController
@RequestMapping("/patrolmgt/task")
@Api(tags = "巡检任务管理")
public class TaskController implements TaskApi {
    @Override
    @GetMapping("/query-task-list")
    @ApiOperation("分页查询巡检任务信息")
    public JsonVO<PageDTO<TaskDTO>> queryTaskList(@RequestBody TaskQuery taskQuery) {
        return JsonVO.success(null);
    }

    @Override
    @PostMapping("/user")
    @ApiOperation("流转巡检任务")
    public JsonVO<String> modifyTaskUser(@RequestBody UpdateTaskUserDTO updateTaskUserDTO) {
        return JsonVO.success(null);
    }

    @Override
    @GetMapping("/query-task-detail/{taskId}")
    @ApiOperation("查询巡检任务详情")
    @ApiImplicitParam(name = "taskId", value = "巡检任务id", required = true)
    public JsonVO<TaskDTO> queryTaskDetail(@PathVariable Integer taskId) {
        return JsonVO.success(null);
    }
}