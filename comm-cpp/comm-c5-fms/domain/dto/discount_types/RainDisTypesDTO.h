#pragma once
#ifndef _RAINDISTYPESDTO_H_
#define _RAINDISTYPESDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
    获取优惠类型模型
*/
class RainDisTypesGetDTO : public oatpp::DTO
{
    DTO_INIT(RainDisTypesGetDTO, DTO);

    // 类型名称
    API_DTO_FIELD_DEFAULT(String, type_name, ZH_WORDS_GETTER("type.field.type_name"));
    // 类型描述
    API_DTO_FIELD_DEFAULT(String, type_desc, ZH_WORDS_GETTER("type.field.type_desc"));
};

/*
    添加优惠类型模型
*/
class RainDisTypesAddDTO : public RainDisTypesGetDTO {
    DTO_INIT(RainDisTypesAddDTO, RainDisTypesGetDTO);

    // 类型id
    API_DTO_FIELD_DEFAULT(String, type_id, ZH_WORDS_GETTER("type.field.type_id"));
    // 校区id
    API_DTO_FIELD_DEFAULT(String, type_comm_id, ZH_WORDS_GETTER("type.field.type_comm_id"));
    // 创建时间
    API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("type.field.creat_time"));
    // 数据状态
    API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("type.field.status"));
};

#include OATPP_CODEGEN_END(DTO)

#endif  //!_RAINDISTYPESDTO_H_
