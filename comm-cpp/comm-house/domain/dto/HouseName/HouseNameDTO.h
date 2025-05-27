#pragma once
#include "oatpp/core/Types.hpp"
#include "oatpp/core/macro/codegen.hpp"

namespace dto {

#include OATPP_CODEGEN_BEGIN(DTO)

    class HouseNameDTO : public oatpp::DTO {
        DTO_INIT(HouseNameDTO, DTO);
        DTO_FIELD(String, houseId);    // 改为更明确的houseId
        DTO_FIELD(String, houseName);  // 改为更明确的houseName 
        DTO_FIELD(String, address);
    };

    class HouseNameListDTO : public oatpp::DTO {
        DTO_INIT(HouseNameListDTO, DTO);
        DTO_FIELD(List<Object<HouseNameDTO>>, items); // 统一使用items
        DTO_FIELD(UInt32, page);      // 添加分页字段
        DTO_FIELD(UInt32, size);
        DTO_FIELD(UInt32, total);
    };

#include OATPP_CODEGEN_END(DTO)

} // namespace dto