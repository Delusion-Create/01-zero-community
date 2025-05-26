package com.zeroone.star.parkmanage.service.impl;

import com.zeroone.star.parkmanage.Mapper.ParkingInfoMapper;
import com.zeroone.star.parkmanage.service.IParkingInfoService;
import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.ParkingSpaceDTO;
import lombok.RequiredArgsConstructor;
import lombok.extern.slf4j.Slf4j;
import org.springframework.stereotype.Service;

/**
 * 车位服务层实现
 * @author LiZhiHan
 * @date 2025.05.25
 */
@Service
@RequiredArgsConstructor
@Slf4j
public class ParkingInfoServiceImpl implements IParkingInfoService {

    private final ParkingInfoMapper parkingInfoMapper;

    /**
     * 保存车位信息
     * @param parkingSpaceDTO 车位信息传输对象
     */
    @Override
    public void save(ParkingSpaceDTO parkingSpaceDTO) {
		log.info("保存车位信息：{}", parkingSpaceDTO);
		// 放透传
		parkingSpaceDTO.setPsId(null);
		// 判断停车场存不存在
		//parkingInfoMapper.selectById(parkingSpaceDTO.getPaId()).va
		//if ( == null) {}
        // 实现保存逻辑，例如：
        // parkingInfoMapper.insert(parkingSpaceDTO);
    }

    /**
     * 更新车位信息
     * @param parkingSpaceDTO 车位信息传输对象
     */
    @Override
    public void update(ParkingSpaceDTO parkingSpaceDTO) {
        // 实现更新逻辑，例如：
        // parkingInfoMapper.updateById(parkingSpaceDTO);
    }

    /**
     * 删除车位信息
     * @param psId 停车位信息ID
     */
    @Override
    public void remove(Long psId) {
        // 实现删除逻辑，例如：
        // parkingInfoMapper.deleteById(psId);
    }
}
