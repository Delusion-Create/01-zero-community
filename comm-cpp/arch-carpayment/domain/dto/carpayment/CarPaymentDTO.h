#pragma once
#ifndef _CarPaymentDTO_h_
#define _CarPaymentDTO_h_

#include "../arch-carpayment/domain/GlobalInclude.h"
#include"../arch-carpayment/controller/ApiDeclarativeServicesHelper.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class GetVehicleFeeAddDTO : public oatpp::DTO
{
    DTO_INIT(GetVehicleFeeAddDTO, DTO);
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
    API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 应收开始时间
    API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("time.filed.startTime"));
    // 应收结束时间
    API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("time.field.endTime"));
    // 批次
    API_DTO_FIELD_DEFAULT(String, batch_id, ZH_WORDS_GETTER("car.batchId.summary"));
    // 欠费金额
    API_DTO_FIELD_DEFAULT(Float64, owe_amount, ZH_WORDS_GETTER("fee.oweAmonut.summary"));
    // 业主ID
    API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("fee.field.ownerId"));
    // 业主名称
    API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("usr.filed.ownerName"));
    // 业主联系方式
    API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("fee.field.link"));


    // 关联一个PayloadDTO负载数据对象
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class GetVehicleFeeDTO : public GetVehicleFeeAddDTO
{
    DTO_INIT(GetVehicleFeeDTO, GetVehicleFeeAddDTO);

    // 主键ID（月ID）pay_fee_detail_month
    API_DTO_FIELD_DEFAULT(String, month_id, ZH_WORDS_GETTER("primary.monthId.summary"));
};

// 获取缴费记录列表数据传输对象
class GetPaymentRecordsDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentRecordsDTO, DTO);

    // 费用项
    API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
    // 收费对象
    API_DTO_FIELD_DEFAULT(String, value, ZH_WORDS_GETTER("usr.fee.value"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Float64, cycle, ZH_WORDS_GETTER("fee.cycle.summary"));
    // 应收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivable_amount, ZH_WORDS_GETTER("fee.receivableAmount.summary"));
    // 实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, received_amount, ZH_WORDS_GETTER("fee.receivedAmount.summary"));
    // 缴费起始段
    API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, pay_fee_time, ZH_WORDS_GETTER("time.field.payFeeTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("usr.fee.cashierName"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("common.filed.statusCd"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 关联一个PayloadDTO负载数据对象
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class GetPaymentRecordsPageDTO : public PageDTO<GetPaymentRecordsDTO::Wrapper>
{
    DTO_INIT(GetPaymentRecordsPageDTO, PageDTO<GetPaymentRecordsDTO::Wrapper>);
};

// 车辆缴费记录数据传输对象
class GetPaymentDetailedRecordDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentDetailedRecordDTO, DTO);
    // 缴费ID
    API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("fee.feeId.summary"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Float64, cycle, ZH_WORDS_GETTER("fee.cycle.summary"));
    // 应收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivable_amount, ZH_WORDS_GETTER("fee.receivableAmount.summary"));
    // 实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, received_amount, ZH_WORDS_GETTER("fee.receivedAmount.summary"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, pay_fee_time, ZH_WORDS_GETTER("time.field.payFeeTime"));
    // 缴费起始时间
    API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 缴费结束时间
    API_DTO_FIELD_DEFAULT(String, deadline_time, ZH_WORDS_GETTER("time.field.deadLineTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("usr.fee.cashierName"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("common.field.status"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 关联一个PayloadDTO负载数据对象
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

// 车辆费用配置修改数据传输对象
class GetFeeModificationRecordsDTO : public oatpp::DTO {
    DTO_INIT(GetFeeModificationRecordsDTO, DTO);

    // 费用项
    API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
    // 建账时间
    API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 应收开始时间
    API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("time.filed.startTime"));
    // 操作人
    API_DTO_FIELD_DEFAULT(String, create_user_name, ZH_WORDS_GETTER("usr.fee.createUserName"));
    // 找不到（操作时间）只能用cur_month_time代替
    API_DTO_FIELD_DEFAULT(String, cur_month_time, ZH_WORDS_GETTER("time.filed.curMonthTime"));
    // 关联一个PayloadDTO负载数据对象
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class GetFeeModificationRecordsPageDTO : public PageDTO<GetFeeModificationRecordsDTO::Wrapper>
{
    DTO_INIT(GetFeeModificationRecordsPageDTO, PageDTO<GetFeeModificationRecordsDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif 
