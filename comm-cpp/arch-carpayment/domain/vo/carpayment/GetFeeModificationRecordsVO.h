#pragma once
#ifndef _GETFEEMODIFICATIONRECORDSVO_H_
#define _GETFEEMODIFICATIONRECORDSVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/carpayment/GetFeeModificationRecordsDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 费用配置修改记录显示JsonVO对象，用于响应给客户端
 */
class GetFeeModificationRecordsJsonVO : public JsonVO<GetFeeModificationRecordsDTO::Wrapper>
{
	DTO_INIT(GetFeeModificationRecordsJsonVO, JsonVO<GetFeeModificationRecordsDTO::Wrapper>);
};

/**
 * 费用配置修改记录分页显示JsonVO对象，用于响应给客户端
 */
class GetFeeModificationRecordsPageJsonVO : public JsonVO<GetFeeModificationRecordsPageDTO::Wrapper>
{
	DTO_INIT(GetFeeModificationRecordsPageJsonVO, JsonVO<GetFeeModificationRecordsPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _GETFEEMODIFICATIONRECORDSVO_H_