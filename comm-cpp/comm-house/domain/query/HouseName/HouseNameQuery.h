#pragma once
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋分页查询对象
 */
class HouseNameQuery : public PageQuery
{
    DTO_INIT(HouseNameQuery, PageQuery);
    // 楼栋号 - 设置为必填
    DTO_FIELD(String, buildingNo);
    DTO_FIELD_INFO(buildingNo) {
        info->description = ZH_WORDS_GETTER("housename.field.buildingNo");
        info->required = true; // 设置为必填
    }
    // 单元号 - 设置为必填
    DTO_FIELD(String, unitNo);
    DTO_FIELD_INFO(unitNo) {
        info->description = ZH_WORDS_GETTER("housename.field.unitNo");
        info->required = true; // 设置为必填
    }
    // 房屋名称 - 可选
    DTO_FIELD(String, houseName);
    DTO_FIELD_INFO(houseName) {
        info->description = ZH_WORDS_GETTER("housename.field.houseName");
    }
    // 业主名称 - 可选
    DTO_FIELD(String, ownerName);
    DTO_FIELD_INFO(ownerName) {
        info->description = ZH_WORDS_GETTER("housename.field.ownerName");
    }
};

#include OATPP_CODEGEN_END(DTO)