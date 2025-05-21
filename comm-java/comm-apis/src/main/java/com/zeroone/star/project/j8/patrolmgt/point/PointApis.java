package com.zeroone.star.project.j8.patrolmgt.point;

import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;
//
/**
 * 巡检点接口
 */
public interface PointApis {
    /**
     * 添加巡检点
     * @param addPointDTO
     * @return
     */
    JsonVO<String> addPoint(AddPointDTO addPointDTO);
}
