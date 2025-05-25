package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.PointService;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;

/**
 * 巡检点控制器
 */
@RestController
@RequestMapping("/patrolmgt/point")
@Api(tags="巡检点")
public class  PointController implements PointApis {
    @Resource
    PointService pointService;

    /**
     * 添加巡检点
     * @param addPointDTO
     * @return
     */
    @ApiOperation(value="添加巡检点")
    @PostMapping("/add-point")
    @Override
    public JsonVO<String> addPoint(@RequestBody AddPointDTO addPointDTO) {
        if(addPointDTO==null){
            return JsonVO.fail("添加对象不能为空");
        }
        if(     addPointDTO.getInspectionName()==null||addPointDTO.getPointObjType()==null
                ||addPointDTO.getPointObjName()==null||addPointDTO.getItemId()==null
                ||addPointDTO.getNfcCode()==null||addPointDTO.getRemark()==null
                ||addPointDTO.getCommunityId()==null||addPointDTO.getPointObjId()==null
                ||addPointDTO.getInspectionName().isEmpty()||addPointDTO.getPointObjType().isEmpty()
                ||addPointDTO.getPointObjName().isEmpty()||addPointDTO.getItemId().isEmpty()
                ||addPointDTO.getCommunityId().isEmpty()||addPointDTO.getPointObjId().isEmpty()
           )
        {
            return JsonVO.fail("添加对象的属性不能为null或空字符串");
        }
        return pointService.savePoint(addPointDTO);

    }
}
