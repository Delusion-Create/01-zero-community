package com.zeroone.star.project.j8.patrolmgt.point;


import com.zeroone.star.project.vo.JsonVO;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.vo.JsonVO;

import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：巡检点接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu - 1,zhangyvsen - 2,3-renyifei
 * @version 1.0.0
 */
public interface PointApis {
    /**
     * 1
     * 删除巡检点
     *
     * @param inspectionId 巡检点编号
     * @return 删除结果
     */
    JsonVO<String> removePoint(String inspectionId);

/**
 *描述：巡检点查询接口
 *
 */

    /**
     * 2
     *
     * @param query 查询对象
     * @return
     */
    JsonVO<PageDTO<PointQuery>> queryPointList(PointQuery query);

    /**3
     * 添加巡检点
     * @param addPointDTO
     * @return
     */
    JsonVO<String> addPoint(AddPointDTO addPointDTO);
}
