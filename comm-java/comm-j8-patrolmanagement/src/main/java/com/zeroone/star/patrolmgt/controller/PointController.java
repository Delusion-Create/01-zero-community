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
        if(
                isNullOrEmpty(addPointDTO.getInspectionName())  || isNullOrEmpty(addPointDTO.getPointObjType())
                || isNullOrEmpty(addPointDTO.getPointObjName()) || isNullOrEmpty(addPointDTO.getItemId())
                || isNullOrEmpty(addPointDTO.getCommunityId())  || isNullOrEmpty(addPointDTO.getPointObjId())
           )
        {
            return JsonVO.fail("添加对象的属性不能为null或空字符串");
        }
        return pointService.savePoint(addPointDTO);
    }

    /**
     * 判断前端传来的数据是否是null或者空字符串
     * @param str
     * @return
     */
    private boolean isNullOrEmpty(final CharSequence  str){
        return str == null || str.length() == 0;
    }
}
