package com.zeroone.star.building.controller;

import com.zeroone.star.building.entity.BuildingOwnerRoomRel;
import com.zeroone.star.building.entity.FeeReceipt;
import com.zeroone.star.building.service.*;
import com.zeroone.star.project.dto.j5.community.building.*;
import com.zeroone.star.project.j5.community.building.BuildingApis;
import com.zeroone.star.project.query.j5.community.building.BuildingRoomQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.building.BuildingRoomVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.math.BigDecimal;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

/**
 * <p>
 * 描述：楼栋结构图的控制器
 * </p>
 * @author 浪子
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/building")
@Api(tags = "楼栋结构图")
public class BuildingController implements BuildingApis {
    //共有信息
    @Resource
    IBuildingUnitService buildingUnit;
    @Resource
    IBusinessFloorService businessFloor;

    //特有信息
    @Resource
    IBuildingRoomService buildingRoom;

    @Resource
    ITDictService tDict;

    @Resource
    IBuildingOwnerRoomRelService buildingOwnerRoomRel;

    @Resource
    IBuildingOwnerService buildingOwnerService;

    @Resource
    IFeeReceiptService feeReceipt;

    @Resource
    ABuildingRoomInfoSet toSet;

    @ApiOperation("获取指定单元楼栋结构")
    @Override
    @GetMapping("query-building-room")
    public JsonVO<List<BuildingRoomVO>> queryRoomStructure(BuildingRoomQuery query) {
        //根据query参数获取 unitId unitNum floorId
        BuildingUnitDTO buildingUnitDTO = buildingUnit.getUnitInfoByUnitId(query.getUnitId());
        //floorNum
        BusinessFloorDTO  businessFloorDTO = businessFloor.getFloorNumByCommunityIdAndFloorId(query.getCommunityId(), buildingUnitDTO.getFloorId());
        //获取各个房间的信息
        List<BuildingRoomDTO> buildingRoomDTO = buildingRoom.getRoomsByCommunityIdAndUnitId(query.getCommunityId(), query.getUnitId());
        List<ABuildingRoomInfoDTO> aBuildingRoomInfoDTOList = new ArrayList<>();
        for(BuildingRoomDTO info: buildingRoomDTO){
            ABuildingRoomInfoDTO  aBuildingRoomInfoDTO = new ABuildingRoomInfoDTO();
            toSet.setInfo_BuildingUnitDTO(aBuildingRoomInfoDTO, buildingUnitDTO);
            toSet.setInfo_BusinessFloorDTO(aBuildingRoomInfoDTO, businessFloorDTO);
            toSet.setInfo_BuildingRoomDTO_common(aBuildingRoomInfoDTO, info);
            //获取当前状态信息
            TDictDTO tDictDTO = tDict.getNameByState(info.getState());
            toSet.setInfo_TDictDTO(aBuildingRoomInfoDTO, tDictDTO);
            if(tDictDTO.getStateName() == "未出售"){
                //账单为0.0
                aBuildingRoomInfoDTO.setOweAmount(BigDecimal.valueOf(0.0));
                aBuildingRoomInfoDTOList.add(aBuildingRoomInfoDTO);
                continue;
            }
            //获取当前用户信息 并赋值给aBuildingRoomInfoDTO
            BuildingOwnerRoomRelDTO buildingOwnerRoomRelDTO = buildingOwnerRoomRel.getByRoomId(info.getRoomId());
            BuildingOwnerDTO buildingOwnerDTO = buildingOwnerService.getOwnerInfoByOwnerId(buildingOwnerRoomRelDTO.getOwnerId());
            toSet.setInfo_BuildingRoomDTO_owner(aBuildingRoomInfoDTO, buildingOwnerDTO);
            //获取账单信息
            FeeReceiptDTO feeReceiptDTO = feeReceipt.getFeeReceiptByRoomId(info.getRoomId());
            if(feeReceiptDTO == null){
                aBuildingRoomInfoDTO.setOweAmount(BigDecimal.valueOf(0.0));
            }
            aBuildingRoomInfoDTOList.add(aBuildingRoomInfoDTO);
        }
        //进行排序  building_room的 layer 和 room_num 从小到大排序 在同floor_id
        aBuildingRoomInfoDTOList.sort(Comparator
                .comparingInt((ABuildingRoomInfoDTO info) -> Integer.parseInt(info.getLayer()))
                .thenComparingInt(info -> Integer.parseInt(info.getRoomNum()))
        );



        //DTO 转化为 VO
        List<BuildingRoomVO> buildingRoomVO = new ArrayList<>();
        return JsonVO.success(buildingRoomVO);
    }
}


