package com.zeroone.star.patrolmgt.mapper;

import com.zeroone.star.patrolmgt.entity.yuxixia_DO;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.AddRoutePointRelListDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Mapper
public interface RoutePointRelMapper extends BaseMapper<yuxixia_DO> {
<<<<<<< HEAD
=======
    String selectCreatTime(String inspectionId);
>>>>>>> c427d3f8bd8364dd31e63e64fdd72d1ec5732d13

    void modifyRoutePoint(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO);

    String selectRoutePoint(AddRoutePointRelListDTO addRoutePointRel);
}
