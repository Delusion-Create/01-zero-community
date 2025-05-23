#pragma once
#ifndef _GETFEEMODIFICATIONRECORDS_DTO_
#define _GETFEEMODIFICATIONRECORDS_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 车辆费用配置修改数据传输对象
class GetFeeModificationRecordsDTO : public oatpp::DTO {
    DTO_INIT(GetFeeModificationRecordsDTO, DTO);

    // 编号
    API_DTO_FIELD_DEFAULT(String, number, ZH_WORDS_GETTER("common.filed.number"));
};

class GetFeeModificationRecordsPageDTO : public PageDTO<GetFeeModificationRecordsDTO::Wrapper>
{
    DTO_INIT(GetFeeModificationRecordsPageDTO, PageDTO<GetFeeModificationRecordsDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif