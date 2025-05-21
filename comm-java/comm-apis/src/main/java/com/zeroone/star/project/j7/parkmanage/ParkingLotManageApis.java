package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：停车场管理apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingLotManageApis {
    /**
     * 删除停车场
     * @param paId
     * @return
     */
    JsonVO<String> removeParkingLot(String paId);
}
