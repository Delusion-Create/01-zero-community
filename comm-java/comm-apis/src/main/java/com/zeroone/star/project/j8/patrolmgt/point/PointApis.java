package com.zeroone.star.project.j8.patrolmgt.point; // 根据你的模块和业务功能调整包名，应位于 comm-apis 模块中

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.dto.PointDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：巡检点接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Susu // TODO 修改为你的名字
 * @version 1.0.0
 */
public interface PointApis {

    /**
     * 分页查询巡检点列表
     * @param query 查询条件和分页参数对象
     * @return 查询结果，包含分页信息和巡检点数据列表
     */
    JsonVO<PageDTO<PointDTO>> queryPointList(PointQuery query);

    // 如果后续还需要添加、修改、删除巡检点的接口，可以在这里继续声明
    // 例如：
    // JsonVO<String> addPoint(PointAddDTO addDto);
    // JsonVO<String> modifyPoint(PointDTO pointDto);
    // JsonVO<String> removePoint(String pointId);
}
