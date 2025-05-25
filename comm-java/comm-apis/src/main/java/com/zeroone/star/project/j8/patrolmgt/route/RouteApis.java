package com.zeroone.star.project.j8.patrolmgt.route;


import com.zeroone.star.project.j8.patrolmgt.route.dto.AddRouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.vo.JsonVO;
/**
 * <p>
 * 描述：巡检路线接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu
 * @version 1.0.0
 */
public interface RouteApis {

    /**
     * 添加巡检路线
     *
     * @param addRouteDTO 添加巡检路线数据对象
     * @return 返回添加成功的 id
     */
    JsonVO<String> addRoute(AddRouteDTO addRouteDTO);

    /**
     * 修改巡检路线
     *
     * @param routeDTO 修改巡检路线数据对象
     * @return 修改结果：成功or失败
     */
    JsonVO<String> modifyRoute(RouteDTO routeDTO);

    /**
     * 删除巡检路线
     * @param inspectionRouteId 巡检路线编号
     * @return 删除结果：成功or失败
     */
    JsonVO<String> removeRoute(String inspectionRouteId);
}