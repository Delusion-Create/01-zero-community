package com.zeroone.star.parkmanage.service.impl;

import cn.hutool.core.bean.BeanUtil;
import cn.hutool.core.util.ObjectUtil;
import com.zeroone.star.parkmanage.entity.ParkingSpace;
import com.zeroone.star.parkmanage.mapper.ParkingSpaceMapper;
import com.zeroone.star.parkmanage.service.IParkingInfoService;
import com.zeroone.star.project.components.user.UserHolder;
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

    private final ParkingSpaceMapper parkingSpaceMapper;

    /**
     * 保存车位信息
     *
     * @param parkingSpaceDTO 车位信息传输对象
     */
    @Override
    public void save(ParkingSpaceDTO parkingSpaceDTO) {
        if (ObjectUtil.isNull(parkingSpaceDTO)) {
            log.error("车位信息不能为空");
            throw new RuntimeException("车位信息不能为空");
        }
        log.info("保存车位信息：{}", parkingSpaceDTO);
        // 防止透传
        parkingSpaceDTO.setPsId(null);
        ParkingSpace saveDo = BeanUtil.copyProperties(parkingSpaceDTO, ParkingSpace.class);
        // defaultId
        saveDo.setCommunityId("default");
        if (parkingSpaceMapper.insert(saveDo) < 1) {
            log.error("保存车位失败: {}", parkingSpaceDTO);
            throw new RuntimeException("保存车位失败");
        }
    }

    /**
     * 更新车位信息
     *
     * @param parkingSpaceDTO 车位信息传输对象
     */
    @Override
    public void update(ParkingSpaceDTO parkingSpaceDTO) {
        if (ObjectUtil.isNull(parkingSpaceDTO)) {
            log.error("车位信息不能为空");
            throw new RuntimeException("车位信息不能为空");
        }
        log.info("修改车位信息: {}", parkingSpaceDTO);
        // 判断存不存在
        ParkingSpace parkingSpace = parkingSpaceMapper.selectById(parkingSpaceDTO.getPsId());
        if (ObjectUtil.isNull(parkingSpace)) {
            log.error("车位信息不存在, 修改失败: {}", parkingSpaceDTO);
            throw new RuntimeException("车位信息不存在, 修改失败");
        }

        if (parkingSpaceMapper.updateById(getParkingSpaceDo(parkingSpaceDTO)) < 1) {
            log.error("修改车位信息失败: {}", parkingSpaceDTO);
            throw new RuntimeException("修改车位信息失败");
        }
    }

    private static ParkingSpace getParkingSpaceDo(ParkingSpaceDTO parkingSpaceDTO) {
        // 车位编码和车位类型不能修改
        parkingSpaceDTO.setNum(null);
        parkingSpaceDTO.setParkingType(null);
        return BeanUtil.copyProperties(parkingSpaceDTO, ParkingSpace.class);
    }

    /**
     * 删除车位信息
     *
     * @param psId 停车位信息ID
     */
    @Override
    public void remove(Long psId) {
        // 判断存不存在
        ParkingSpace parkingSpace = parkingSpaceMapper.selectById(psId);
        if (ObjectUtil.isNull(parkingSpace)) {
            log.info("车位信息不存在, 没有进行删除操作, 直接返回: {}", psId);
            return;
        }
        if (parkingSpaceMapper.deleteById(psId) < 1) {
            log.error("删除车位信息失败: {}", psId);
        }
    }
}