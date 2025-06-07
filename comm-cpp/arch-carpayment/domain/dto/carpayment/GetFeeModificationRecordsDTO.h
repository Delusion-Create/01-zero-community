#pragma once
#ifndef _GETFEEMODIFICATIONRECORDS_DTO_
#define _GETFEEMODIFICATIONRECORDS_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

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