#pragma once
#ifndef _GETVEHICLEFEE_DTO_
#define _GETVEHICLEFEE_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 添加申请列表数据传输对象
class GetVehicleFeeDTO : public oatpp::DTO {
    DTO_INIT(GetVehicleFeeDTO, DTO);

    // 费用ID
    API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("fee.feeId.summary"));
    // 费用标识
    API_DTO_FIELD_DEFAULT(String, fee_flag, ZH_WORDS_GETTER("fee.feeFlag.summary"));
    // 费用类型
    API_DTO_FIELD_DEFAULT(String, fee_type_cd, ZH_WORDS_GETTER("fee.feeTypeCd.summary"));
    // 支付对象
    API_DTO_FIELD_DEFAULT(String, value, ZH_WORDS_GETTER("usr.fee.value"));
    // 费用项
    API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
    // 费用状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("fee.state.summary"));
    // 建账时间
    API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 应收开始时间
    API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("time.filed.startTime"));
    // 应收结束时间
    API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("time.field.endTime"));
    // 批次
    API_DTO_FIELD_DEFAULT(String, batch_id, ZH_WORDS_GETTER("car.batchId.summary"));
    // 欠费金额
    API_DTO_FIELD_DEFAULT(String, owe_amount, ZH_WORDS_GETTER("fee.oweAmonut.summary"));
    // 业主名称
    API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("usr.filed.ownerName"));
    // 业主联系方式
    API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("fee.field.link"));
    // 业主ID
    API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("fee.field.ownerId"));
    // 固定费用
    API_DTO_FIELD_DEFAULT(Float64, square_price, ZH_WORDS_GETTER("fee.squarePrice.summary"));
};

#include OATPP_CODEGEN_END(DTO)

#endif