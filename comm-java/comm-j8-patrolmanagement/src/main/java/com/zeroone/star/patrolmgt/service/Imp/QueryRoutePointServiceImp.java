package com.zeroone.star.patrolmgt.service.Imp;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoutePointRel;
import com.zeroone.star.patrolmgt.mapper.QueryInspectionRoutePointRelMapper;
import com.zeroone.star.patrolmgt.mapper.QueryRoutePointMapper;
import com.zeroone.star.patrolmgt.service.QueryRoutePointService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.stream.Collectors;

@Service
public class QueryRoutePointServiceImp implements QueryRoutePointService {

    @Autowired
    private static QueryInspectionRoutePointRelMapper queryInspectionRoutePointRelMapper;
    /**
     * 巡察路线巡检点关系功能实现
     * 传入路线id，返回路线巡检点id列表
     * @return 返回路线巡检点id列表
     */
    public static List<String> getInspectionIdsByRouteId(String routeId) {
        QueryWrapper<zhangyvsen_InspectionRoutePointRel> wrapper = new QueryWrapper<>();
        wrapper.select("inspection_id")
                .eq("inspection_route_id", routeId);

        List<Object> result = queryInspectionRoutePointRelMapper.selectObjs(wrapper);

        return result.stream()
                .map(obj -> (String) obj)
                .collect(Collectors.toList());
    }



    @Autowired
    private QueryRoutePointMapper queryRoutePointMapper;
    /**
     * 查询巡察路线上巡检点功能实现
     * @param id 巡检点所在路线id
     * @return
     */
    @Override
    public List<zhangyvsen_InspectionPoint> queryRoutePoint(String id) {
        //创建用来储存查询结果集合
        List<zhangyvsen_InspectionPoint> inspectionPoints = new ArrayList<>();
        //查询对象
        QueryWrapper<zhangyvsen_InspectionPoint> queryWrapper = new QueryWrapper<>();
        //查询条件获取巡检点id列表
        List<String> inspectionIds = getInspectionIdsByRouteId(id);
        //批量查询
        List<zhangyvsen_InspectionPoint> allPoints = queryRoutePointMapper.selectBatchIds(inspectionIds);

        return allPoints;
    }
}
