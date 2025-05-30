#pragma once
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋传输对象
 */
class HouseNameDTO : public oatpp::DTO
{
    DTO_INIT(HouseNameDTO, DTO);
    // 房屋ID
    DTO_FIELD(String, id);
    DTO_FIELD_INFO(id) {
        info->description = ZH_WORDS_GETTER("housename.field.id");
    }
    // 楼栋号
    DTO_FIELD(String, buildingNo);
    DTO_FIELD_INFO(buildingNo) {
        info->description = ZH_WORDS_GETTER("housename.field.buildingNo");
    }
    // 单元号
    DTO_FIELD(String, unitNo);
    DTO_FIELD_INFO(unitNo) {
        info->description = ZH_WORDS_GETTER("housename.field.unitNo");
    }
    // 房屋名称
    DTO_FIELD(String, houseName);
    DTO_FIELD_INFO(houseName) {
        info->description = ZH_WORDS_GETTER("housename.field.houseName");
    }
    // 业主名称
    DTO_FIELD(String, ownerName);
    DTO_FIELD_INFO(ownerName) {
        info->description = ZH_WORDS_GETTER("housename.field.ownerName");
    }
};

/**
 * 房屋分页传输对象
 */
class HouseNamePageDTO : public PageDTO<HouseNameDTO::Wrapper>
{
    DTO_INIT(HouseNamePageDTO, PageDTO<HouseNameDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)