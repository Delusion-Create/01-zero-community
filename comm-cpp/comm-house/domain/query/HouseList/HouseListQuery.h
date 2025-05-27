#pragma once
#include "oatpp/core/Types.hpp"
#include "oatpp/core/macro/codegen.hpp"

namespace query {

#include OATPP_CODEGEN_BEGIN(DTO)

    // 房屋列表查询参数
    class HouseListQuery : public oatpp::DTO {
        DTO_INIT(HouseListQuery, DTO);

        DTO_FIELD(String, houseCode);       // 房屋编号筛选
        DTO_FIELD(Int32, status);           // 房屋状态筛选
        DTO_FIELD(String, buildingUnit);    // 楼栋单元筛选
        DTO_FIELD(UInt32, page) = 1;        // 页码(默认1)
        DTO_FIELD(UInt32, pageSize) = 10;   // 每页数量(默认10)

        
    };

#include OATPP_CODEGEN_END(DTO)

} // namespace query