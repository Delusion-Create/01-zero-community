package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingAreaQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.parkinginfo.ParkingAreaVO;

import java.util.List;

/**
 * @author neko
 * #Description：车位信息apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingInfoApis {

    /**
     * @Description 查询停车场名称列表 (不涉及分页)
     * @Param ParkingAreaQuery 包含停车场编号和类型的查询条件DTO
     * @Return JsonVo<List<ParkingAreaVo>>> 返回包含停车场简单信息的ResultVo
     */
    public JsonVO<List<ParkingAreaVO>> listParkingAreas(ParkingAreaQuery requestParam);
}
