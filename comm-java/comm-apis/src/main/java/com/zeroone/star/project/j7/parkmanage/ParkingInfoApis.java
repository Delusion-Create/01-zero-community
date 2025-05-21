package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.ParkingSpaceDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：车位信息apis
 * #Date: 2025/5/19 17:56
 */
public interface ParkingInfoApis {
	/**
	 * 新增车位接口
	 * @param parkingSpaceDTO 保存的数据
	 */
	JsonVO<Void> save(ParkingSpaceDTO parkingSpaceDTO);

	/**
	 * 修改车位信息
	 * @param parkingSpaceDTO 新修改的数据
	 */
	JsonVO<Void> update(ParkingSpaceDTO parkingSpaceDTO);

	/**
	 * 删除车位接口
	 * @param psId 车位id
	 */
	JsonVO<Void> remove(Long psId);
}
