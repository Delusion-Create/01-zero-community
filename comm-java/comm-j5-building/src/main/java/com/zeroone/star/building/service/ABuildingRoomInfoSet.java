package com.zeroone.star.building.service;

import com.zeroone.star.project.dto.j5.community.building.*;

public interface ABuildingRoomInfoSet {

    void setInfo_BuildingUnitDTO(ABuildingRoomInfoDTO info, BuildingUnitDTO buildingUnitDTO);

    void setInfo_BusinessFloorDTO(ABuildingRoomInfoDTO info, BusinessFloorDTO businessFloorDTO);

    void setInfo_BuildingRoomDTO_common(ABuildingRoomInfoDTO info, BuildingRoomDTO buildingUnitDTO);

    void setInfo_TDictDTO(ABuildingRoomInfoDTO info, TDictDTO tDictDTO);

    void setInfo_BuildingRoomDTO_owner(ABuildingRoomInfoDTO info, BuildingOwnerDTO buildingOwnerDTO);

    void setInfo_FeeReceiptDTO(ABuildingRoomInfoDTO info, FeeReceiptDTO feeReceiptDTO);
}
