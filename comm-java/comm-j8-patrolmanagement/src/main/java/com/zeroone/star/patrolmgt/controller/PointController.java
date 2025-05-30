package com.zeroone.star.patrolmgt.controller;


import com.zeroone.star.patrolmgt.service.IInspectionPointService;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：巡检点控制器
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu
 * @version 1.0.0
 */


@RestController
@RequestMapping("/patrolmgt/point")
@Api(tags = "巡检点")
public class PointController implements PointApis {


    @Autowired
    private IInspectionPointService inspectionPointService;

    /**
     * 删除巡检点
     */
    @ApiOperation(value = "删除巡检点")
    @DeleteMapping("/remove-point")
    @ApiImplicitParam(name = "inspectionId", value = "巡检点id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removePoint(String inspectionId){
        int success = inspectionPointService.deleteInspectionPointByInspectionId(inspectionId);
        if (success == 1){
            return JsonVO.success("删除检查点成功");
        }else{
            return JsonVO.fail("删除检查点失败");
        }

    }
}