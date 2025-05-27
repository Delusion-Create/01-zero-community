package com.zeroone.star.project.j8.patrolmgt.route;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteNameDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteNameQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;

import java.util.List;

/**
 * 描述：巡检路线查询接口
 * */
public interface RouteApis {
    /**
     *分页查询巡检路线列表
     * @param query 查询对象 查询条件为空查询所有
     * @return 查询结果
     */
    JsonVO<PageDTO<RouteDTO>> queryRouteList(RouteQuery query);
    /**
     *按照名称查询巡检路线
     * @param
     * @return 查询结果
     */

    JsonVO<List<String>> queryRouteNameList(String communityId);
}
