package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ListParkingAreaQuery;
import com.zeroone.star.project.vo.JsonVO;

import com.zeroone.star.project.dto.j7.parkmanage.parkinglotmanage.GetParkingLotDTO;
import com.zeroone.star.project.query.j7.parkmanage.parkinglotmanage.GetParkingLotQuery;
import com.zeroone.star.project.vo.j7.parkmanage.parkinginfo.ParkingAreaVO;
import org.springframework.web.bind.annotation.RequestBody;

import java.util.List;

/**
 * @author neko
 * #Description：停车场管理apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingLotManageApis {

    /**
     *  获取停车场名称列表
      * @param requestParam 请求参数
     * @return 停车场名称
     */
    JsonVO<ParkingAreaVO> listParkingAreaName(ListParkingAreaQuery requestParam);

    /**
     * 删除停车场
     * @param paId
     * @return
     */
    JsonVO<String> removeParkingLot(String paId);

    /**
     * 获得停车场信息
     * @return 停车场信息列表
     */
    JsonVO<List<GetParkingLotDTO>> listParkingLots(GetParkingLotQuery query);

    /**
     * 添加停车场
     * @param num  停车场编号
     * @param type  停车场类型
     * @param out_num  外部编码
     * @param remark  备注
     * @return 提示信息
     */
    JsonVO<String> insertParkingLot(String num,String type,String out_num,String remark);

    /**
     * 修改停车场信息
     * @param num  停车场编号
     * @param type  停车场类型
     * @param out_num  外部编码
     * @param remark  备注
     * @return 提示信息
     */
    JsonVO<String> updateParkingLot(String num,String type,String out_num,String remark);

}
