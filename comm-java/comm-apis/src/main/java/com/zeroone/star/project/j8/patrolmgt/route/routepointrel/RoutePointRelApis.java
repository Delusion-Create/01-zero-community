package com.zeroone.star.project.j8.patrolmgt.route.routepointrel;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.routepointrel.AddRoutePointRelQuery;
import com.zeroone.star.project.vo.JsonVO;

public interface RoutePointRelApis {


    //分页查询新可增巡检路线巡检点
    JsonVO<PageDTO<AddRoutePointRelQuery>> queryRoutePointRelList(AddRoutePointRelQuery query);

    // 根据传入的RoutePointRelImagesDTO对象，修改对应的路巡检点的，并返回修改后的JsonVO<String>对象
    JsonVO<String>  modifyRoutePointRelImages(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO,String PointRelId);
    //根据传入的RoutePointRelImagesDTO对象，删除对应的路巡检点的，并返回删除后的JsonVO<String>对象
    JsonVO<String>removeRoutePointRelImages(String inspectionId);


}
