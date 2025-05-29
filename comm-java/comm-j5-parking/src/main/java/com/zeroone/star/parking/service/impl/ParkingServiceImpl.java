package com.zeroone.star.parking.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.parking.entity.*;
import com.zeroone.star.parking.mapper.ParkingMapper;
import com.zeroone.star.parking.service.*;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
import com.zeroone.star.project.vo.j5.community.parking.ParkingVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.ArrayList;
import java.util.List;


/**
 * 车位结构业务层
 */
@Service
public class ParkingServiceImpl implements IParkingService {

    @Autowired
    private IBuildingUnitService buildingUnitService;

    @Autowired
    private IBusinessFloorService businessFloorService;

    @Autowired
    private IOwnerCarService ownerCarService;

    @Autowired
    private IParkingSpaceService parkingSpaceService;

    @Autowired
    private IParkingAreaService parkingAreaService;

    @Autowired
    private IBuildingOwnerRoomRelService buildingOwnerRoomRelService;

    @Autowired
    private IBuildingRoomService buildingRoomService;

    @Autowired
    private IBuildingOwnerService buildingOwnerService;

    @Autowired
    private ParkingMapper parkingMapper;

    @Override
    public List<ParkingVO> listparking(ParkingQuery query) {

        List<ParkingVO> selectpark = parkingMapper.selectpark(query);
        return selectpark;
    }
}
