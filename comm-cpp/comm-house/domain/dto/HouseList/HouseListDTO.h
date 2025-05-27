#pragma once
#include "oatpp/core/Types.hpp"
#include "oatpp/core/macro/codegen.hpp"

namespace dto {

#include OATPP_CODEGEN_BEGIN(DTO)

    // 房屋状态枚举
    ENUM(HouseStatus, v_int32,
        VALUE(UNSOLD, 0, "未销售"),
        VALUE(UNOCCUPIED, 1, "未入住"),
        VALUE(DELIVERED, 2, "已交房"),
        VALUE(DECORATED, 3, "已装修"),
        VALUE(OCCUPIED, 4, "已入住")
    )

        // 房屋列表项DTO
        class HouseListItemDTO : public oatpp::DTO {
        DTO_INIT(HouseListItemDTO, DTO);
        DTO_FIELD(String, houseCode);      // 房屋编号，如"2-1-1"
        DTO_FIELD(Enum<HouseStatus>::AsNumber, status); // 房屋状态
        DTO_FIELD(Int32, memberCount);     // 业主成员数
        DTO_FIELD(Int32, vehicleCount);    // 业主车辆数
        DTO_FIELD(Int32, houseCount);      // 业主房屋数
        DTO_FIELD(Int32, complaintCount);  // 投诉数
    };

    // 房屋列表响应DTO
    class HouseListResponseDTO : public oatpp::DTO {
        DTO_INIT(HouseListResponseDTO, DTO);
        DTO_FIELD(List<Object<HouseListItemDTO>>, data); // 房屋列表
        DTO_FIELD(UInt32, total);         // 总数
        DTO_FIELD(UInt32, page);          // 当前页
        DTO_FIELD(UInt32, pageSize);      // 每页大小
    };

#include OATPP_CODEGEN_END(DTO)

} // namespace dto