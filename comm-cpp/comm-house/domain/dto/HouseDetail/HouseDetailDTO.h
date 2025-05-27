#pragma once
#include "oatpp/core/Types.hpp"
#include "oatpp/core/macro/codegen.hpp"

namespace dto {

#include OATPP_CODEGEN_BEGIN(DTO)

    // 先定义HouseFeeDTO
    class HouseFeeDTO : public oatpp::DTO {
        DTO_INIT(HouseFeeDTO, DTO);
        DTO_FIELD(String, feeName);        // 费用项名称
        DTO_FIELD(Float64, amount);        // 费用金额
        DTO_FIELD(String, paymentDate);    // 缴费日期
    };

    // 然后定义HouseDetailDTO
    class HouseDetailDTO : public oatpp::DTO {
        DTO_INIT(HouseDetailDTO, DTO);
        DTO_FIELD(String, houseId);        // 房屋编号
        DTO_FIELD(String, houseName);      // 房屋名称
        DTO_FIELD(Int32, floor);           // 楼层
        DTO_FIELD(String, ownerName);      // 业主姓名
        DTO_FIELD(String, contactPhone);   // 联系电话
        DTO_FIELD(String, houseType);      // 房屋类型
        DTO_FIELD(Float64, buildingArea);  // 建筑面积
        DTO_FIELD(Float64, indoorArea);    // 室内面积
        DTO_FIELD(Float64, rentPrice);     // 租金
        DTO_FIELD(String, status);         // 房屋状态
        DTO_FIELD(String, checkInDate);    // 入住时间
        DTO_FIELD(List<Object<HouseFeeDTO>>, fees); // 费用项列表
    };

#include OATPP_CODEGEN_END(DTO)

} // namespace dto