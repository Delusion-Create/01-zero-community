package com.zeroone.star.project.j1.parkingarea;

import com.zeroone.star.project.j7.jinhaze.dto.ParkingSpaceDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author LiZhiHan
 * @date 2025/5/20
 */
public interface ParkingAreaApis {

	/**
	 * 新增车位接口
	 * @param parkingSpaceDTO 保存的数据
	 * @return 授权登录结果
	 */
	JsonVO<Void> save(ParkingSpaceDTO parkingSpaceDTO);


	/**
	 * 修改车位信息
	 * @param parkingSpaceDTO 保存的数据
	 * @return 授权登录结果
	 */
	JsonVO<Void> update(ParkingSpaceDTO parkingSpaceDTO);



	/**
	 * 新增停车场接口
	 * @param psId 车位id
	 * @return 授权登录结果
	 */
	JsonVO<Void> remove(Long psId);


}
