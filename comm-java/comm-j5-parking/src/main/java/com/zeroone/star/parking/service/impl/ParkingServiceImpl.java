package com.zeroone.star.parking.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.parking.entity.*;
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

    //首先根据前端传过来的community_id和unit_id找到对应的unit_num和floor_num,给parkingVOlist赋值
    //获取当前小区community_id的所有car的信息,循环遍历,再获取单个car的获取num和area_num，赋值给parkingVOlist
    @Override
    public List<ParkingVO> listparking(ParkingQuery query) {
        List<ParkingVO> parkingVOList = new ArrayList<>();
        BuildingUnit buildingUnit = buildingUnitService.getunitnum(query);//从community_unit表获取unit_num和floor_id
        if (buildingUnit == null) {
            return parkingVOList;
        }

        BusinessFloor businessFloor = businessFloorService.getfloornum(buildingUnit);//根据floor_id从businessfloor表获取floor_num
        if (businessFloor == null) {
            return parkingVOList;
        }

        List<OwnerCar> ownerCars = ownerCarService.listcar(query);//获取这个小区的所有车信息
        if (ownerCars.isEmpty()) {
            return parkingVOList;
        }

        //获取每个车所在的room
        for (OwnerCar ownerCar : ownerCars) {
            String psId = ownerCar.getPsId();
            if (psId == null) {
                continue; // 跳过psId为空的项
            }

            //根据owner_car表中的ps_id获取parking_space的num和pa_id
            ParkingSpace parkingSpace = parkingSpaceService.getparkingspace(psId);
            if (parkingSpace == null) {
                continue; // 处理parkingSpace不存在的情况
            }

            String paId = parkingSpace.getPaId();
            //根据pa_id从parking_area获取停车场编号area_num
            ParkingArea parkingArea = parkingAreaService.getparkingarea(paId);
            if (parkingArea == null) {
                continue; // 处理parkingArea不存在的情况
            }

            //对当前每个车信息赋值
            ParkingVO parkingVO = new ParkingVO();
            BeanUtil.copyProperties(ownerCar, parkingVO);
            parkingVO.setAreaNum(parkingArea.getNum());
            parkingVO.setNum(parkingSpace.getNum());
            parkingVO.setUnitId(query.getUnitId());
            parkingVO.setFloorNum(businessFloor.getFloorNum());

            //根据当前车的owner_id获取room_id
            List<BuildingOwnerRoomRel> rels = buildingOwnerRoomRelService.listroomid(ownerCar.getOwnerId());
            //对每个room_id都赋值
            for (BuildingOwnerRoomRel rel : rels) {
                String roomId = rel.getRoomId();
                BuildingRoom room = buildingRoomService.getroom(roomId);
                if (room != null) {
                    // 创建新的ParkingVO实例以避免数据覆盖
                    ParkingVO voCopy = new ParkingVO();
                    BeanUtil.copyProperties(parkingVO, voCopy);
                    List<BuildingOwner> buildingOwner =buildingOwnerService.getname(ownerCar.getOwnerId());
                    if(buildingOwner.size()>0){
                        BuildingOwner buildingOwner1 = buildingOwner.get(0);
                        voCopy.setOwnerName(buildingOwner1.getName());
                    }
                    voCopy.setRoomNum(room.getRoomNum());
                    voCopy.setUnitId(room.getUnitId());
                    parkingVOList.add(voCopy);
                }
            }
        }
        //根据前端传的unit_id与当前车的unit_id进行比较，不符合的删除
        parkingVOList.removeIf(vo -> !vo.getUnitId().equals(query.getUnitId()));
        return parkingVOList;
    }
}
