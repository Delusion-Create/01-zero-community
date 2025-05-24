package com.zeroone.star.project.j8.patrolmgt.point;


import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：巡检点接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu
 * @version 1.0.0
 */
public interface PointApis {
    /**
     * 删除巡检点
     *
     * @param inspectionId 巡检点编号
     * @return 删除结果
     */
    //
    JsonVO<Integer> removePoint(String inspectionId);
}
