package com.zeroone.star.project.j8.patrolmgt.route;


import com.zeroone.star.project.j8.patrolmgt.route.dto.AddRouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.vo.JsonVO;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteNameQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;
/**
 * <p>
 * 描述：巡检路线接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu - 1,zhangyvsen - 2
 * @version 1.0.0
 */
public interface RouteApis {

    /**1
     * 添加巡检路线
     * @param addRouteDTO 添加巡检路线数据对象
     * @return 添加结果
     */
    JsonVO<String> addRoute(AddRouteDTO addRouteDTO);

    /**1
     * 修改巡检路线
     * @param routeDTO 修改巡检路线数据对象
     * @return 修改结果
     */
    JsonVO<String> modifyRoute(RouteDTO routeDTO);

    /**1
     * 删除巡检路线
     * @param inspectionRouteId 巡检路线编号
     * @return 删除结果
     */
    JsonVO<String> removeRoute(String inspectionRouteId);

    /**2
     *分页查询巡检路线列表
     * @param query 查询对象
     * @return 查询结果
     */
    JsonVO<PageDTO<RouteQuery>> queryRouteList(RouteQuery query);
    /**2
     *按照名称查询巡检路线
     * @param query 查询对象
     * @return 查询结果
     */

    JsonVO<PageDTO<RouteNameQuery>> queryRouteNameList(RouteNameQuery query);
}


