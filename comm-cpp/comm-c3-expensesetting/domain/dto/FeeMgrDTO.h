#pragma once
#ifndef _FEEMGRDTO_H_
#define _FEEMGRDTO_H_

#include "../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 添加费用项传输模型
 */
class FeeMgrAddDTO : public oatpp::DTO
{
    DTO_INIT(FeeMgrAddDTO, DTO);
    //费用id
    API_DTO_FIELD_DEFAULT(String, discount_id, ZH_WORDS_GETTER("FeeMgr.field.discount_id"));
    //费用项目名称
    API_DTO_FIELD_DEFAULT(String, discount_name, ZH_WORDS_GETTER("FeeMgr.field.discount_name"));
    //费用标识
    API_DTO_FIELD_DEFAULT(String, fee_flag, ZH_WORDS_GETTER("FeeMgr.field.fee_flag"));
    //费用类型
    API_DTO_FIELD_DEFAULT(String, discount_type, ZH_WORDS_GETTER("FeeMgr.field.discount_type"));
    //状态
    API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("FeeMgr.field.status"));

    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};


/**
 * 完整费用项 DTO（带主键 ID）
 */
class FeeMgrDTO : public FeeMgrAddDTO
{
    DTO_INIT(FeeMgrDTO, FeeMgrAddDTO);

    // 主键 ID
    API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("FeeMgr.field.fee_id"));
};


//分页的dto
class FeeMgrPageDTO :public PageDTO<FeeMgrDTO::Wrapper>
{
    DTO_INIT(FeeMgrPageDTO, PageDTO<FeeMgrDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif
