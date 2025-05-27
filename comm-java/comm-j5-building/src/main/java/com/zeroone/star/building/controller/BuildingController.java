package com.zeroone.star.building.controller;

import com.zeroone.star.building.service.*;
import com.zeroone.star.project.dto.j5.community.building.*;
import com.zeroone.star.project.j5.community.building.BuildingApis;
import com.zeroone.star.project.query.j5.community.building.BuildingRoomQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.building.BuildingRoomVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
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
    public JsonVO<List<BuildingRoomVO>> queryRoomStructure(@Validated BuildingRoomQuery query) {

        //根据query参数获取 unitId unitNum floorId
        BuildingUnitDTO buildingUnitDTO = buildingUnit.getUnitInfoByUnitId(query.getUnitId());
        //floorNum
        BusinessFloorDTO  businessFloorDTO = businessFloor.getFloorNumByCommunityIdAndFloorId(query.getCommunityId(), buildingUnitDTO.getFloorId());
        //获取各个房间的信息
        List<BuildingRoomDTO> buildingRoomDTO = buildingRoom.getRoomsByCommunityIdAndUnitId(query.getCommunityId(), query.getUnitId());
        //面对情况1 当小区id和单元id查询时候，但是获取的为空，则返回空
        List<BuildingRoomVO> buildingRoomVOList = new ArrayList<>();
        if(buildingRoomDTO.isEmpty()){
            return JsonVO.success(buildingRoomVOList);
        }
        for(BuildingRoomDTO info: buildingRoomDTO){
            BuildingRoomVO  buildingRoomVO = new BuildingRoomVO();
            toSet.setInfo_BuildingUnitDTO(buildingRoomVO, buildingUnitDTO);
            toSet.setInfo_BusinessFloorDTO(buildingRoomVO, businessFloorDTO);
            toSet.setInfo_BuildingRoomDTO_common(buildingRoomVO, info);
            //获取当前状态信息
            TDictDTO tDictDTO = tDict.getNameByState(info.getState());
            toSet.setInfo_TDictDTO(buildingRoomVO, tDictDTO);
            //获取账单信息
            FeeReceiptDTO feeReceiptDTO = feeReceipt.getFeeReceiptByRoomId(info.getRoomId());
            if(feeReceiptDTO == null){
                buildingRoomVO.setOweAmount(BigDecimal.valueOf(0.0));
            }else{
                toSet.setInfo_FeeReceiptDTO(buildingRoomVO, feeReceiptDTO);
            }

            if(tDictDTO.getStateName() == "未出售"){
                continue;
            }
            //获取当前用户信息 并赋值给BuildingRoomVO
            //可能存在一个房间 多个业主id
            BuildingOwnerRoomRelDTO buildingOwnerRoomRelDTO = buildingOwnerRoomRel.getByRoomId(info.getRoomId());
            if(buildingOwnerRoomRelDTO == null){
                buildingRoomVOList.add(buildingRoomVO);
                continue;
            }
            BuildingOwnerDTO buildingOwnerDTO = buildingOwnerService.getOwnerInfoByOwnerId(buildingOwnerRoomRelDTO.getOwnerId());
            if(buildingOwnerDTO == null){
                buildingRoomVOList.add(buildingRoomVO);
                continue;
            }
            toSet.setInfo_BuildingRoomDTO_owner(buildingRoomVO, buildingOwnerDTO);
            buildingRoomVOList.add(buildingRoomVO);
        }
        //进行排序  building_room的 layer 和 room_num 从小到大排序 在同floor_id
        buildingRoomVOList.sort(Comparator
                .comparingInt((BuildingRoomVO info) -> Integer.parseInt(info.getLayer()))
                .thenComparingInt(info -> Integer.parseInt(info.getRoomNum()))
        );
        //赋值分页字段 后期可能要修改
        for(BuildingRoomVO info: buildingRoomVOList){
            info.setRecords(0);
            info.setPage(-1);
            info.setTotal(0);
            info.setRow(0);
        }
        return JsonVO.success(buildingRoomVOList);
    }
}


