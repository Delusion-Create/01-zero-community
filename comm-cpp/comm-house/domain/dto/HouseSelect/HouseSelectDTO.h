#pragma once
#include "oatpp/core/Types.hpp"
#include "oatpp/core/macro/codegen.hpp"

namespace dto {

#include OATPP_CODEGEN_BEGIN(DTO)

    // 单个房屋选择项DTO
    class HouseSelectItemDTO : public oatpp::DTO {
        DTO_INIT(HouseSelectItemDTO, DTO);
        DTO_FIELD(String, houseId);        // 房屋ID，如"752025042809950003"
        DTO_FIELD(String, buildingNo);     // 楼栋编号，如"2号楼"
        DTO_FIELD(String, unitNo);         // 单元编号，如"1单元"
        DTO_FIELD(String, roomNo);         // 房屋编号，如"1室"
        DTO_FIELD(Int32, floor);           // 楼层，如1
    };

    // 房屋选择列表DTO
    class HouseSelectListDTO : public oatpp::DTO {
        DTO_INIT(HouseSelectListDTO, DTO);
        DTO_FIELD(List<Object<HouseSelectItemDTO>>, items); // 房屋列表
        DTO_FIELD(UInt32, total);          // 总数
    };

#include OATPP_CODEGEN_END(DTO)

} // namespace dto