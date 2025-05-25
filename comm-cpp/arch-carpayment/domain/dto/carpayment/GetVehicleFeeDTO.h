#pragma once
#ifndef _GETVEHICLEFEE_DTO_
#define _GETVEHICLEFEE_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 添加申请列表数据传输对象
class GetVehicleFeeDTO : public oatpp::DTO {
    DTO_INIT(GetVehicleFeeDTO, DTO);

    // 费用ID
    API_DTO_FIELD_DEFAULT(String, feeId, ZH_WORDS_GETTER("fee.feeid.sumary"));
    // 费用标识
    API_DTO_FIELD_DEFAULT(String, feeCode, ZH_WORDS_GETTER("fee.feeCode.sumary"));
    // 费用类型
    API_DTO_FIELD_DEFAULT(String, feeType, ZH_WORDS_GETTER("fee.feetype.sumary"));
    // 支付对象
    API_DTO_FIELD_DEFAULT(String, payObject, ZH_WORDS_GETTER("usr.fee.payOvject"));
    // 费用项
    API_DTO_FIELD_DEFAULT(String, feeUsage, ZH_WORDS_GETTER("fee.feeUsage.sumary"));
    // 费用状态
    API_DTO_FIELD_DEFAULT(String, feeState, ZH_WORDS_GETTER("fee.state.sumary"));
    // 建账时间
    API_DTO_FIELD_DEFAULT(String, buildTime, ZH_WORDS_GETTER("time.filed.setup"));
    // 应收开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("time.filed.startTime"));
    // 应收结束时间
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("time.field.endTime"));
    // 批次
    API_DTO_FIELD_DEFAULT(String, batchId, ZH_WORDS_GETTER("car.batchId.sumary"));
    // 欠费金额
    API_DTO_FIELD_DEFAULT(Float64, arrearsAmount, ZH_WORDS_GETTER("fee.arrearsAmount.sumary"));
    // 业主名称
    API_DTO_FIELD_DEFAULT(String, ownerName, ZH_WORDS_GETTER("usr.filed.ownerName"));
    // 业主联系方式
    API_DTO_FIELD_DEFAULT(String, ownerPhone, ZH_WORDS_GETTER("fee.field.ownerPhone"));
    // 支付对象ID
    API_DTO_FIELD_DEFAULT(Int32, payObjectId, ZH_WORDS_GETTER("usr.fee.payObjectId"));
    // 业主ID
    API_DTO_FIELD_DEFAULT(Int32, ownerId, ZH_WORDS_GETTER("fee.field.ownerId"));
    // 固定费用
    API_DTO_FIELD_DEFAULT(Float32, fixedFee, ZH_WORDS_GETTER("fee.fixedFee.sumary"));
};

#include OATPP_CODEGEN_END(DTO)

#endif