package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.BatchAddParkingSpacesDTO;
import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingInfoQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：车位信息apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingInfoApis {
    /**
     * 分页查询车位信息
     * @param query 查询参数
     * @return 车位信息
     */
    JsonVO<PageDTO<BatchAddParkingSpacesDTO>> queryParkingInfo(ParkingInfoQuery query);

    /**
     * 批量添加车位
     * @param batchAddParkingSpacesDTO 批量添加车位参数
     * @return 添加结果
     */
    JsonVO<String> batchAddParkingSpaces(BatchAddParkingSpacesDTO batchAddParkingSpacesDTO);
}
