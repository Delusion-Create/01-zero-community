#ifndef PAYDETVO_H
#define PAYDETVO_H

#include "../../GlobalInclude.h"
#include "../../dto/paydet/PayDetDTO.h"
#include "Macros.h" 
#include "oatpp/codegen/dto/base_define.hpp"
#include OATPP_CODEGEN_BEGIN(DTO)

/*
 * 费用统计显示对象JsonVO
 */
class PayDetJsonVO : public JsonVO<PayDetDTO::Wrapper> {
    DTO_INIT(PayDetJsonVO, JsonVO<PayDetDTO::Wrapper>);
};

/*
 * 费用统计显示对象JsonVO(分页版本)
 */
class PayDetPageJsonVO : public JsonVO<PayDetPageDTO::Wrapper> {
    DTO_INIT(PayDetPageJsonVO, JsonVO<PayDetPageDTO::Wrapper>);
};

/*
 * 获取缴费明细列表结果对象（VO）
 * 用于封装获取缴费明细列表的查询结果
 */
class GetPaydetListVO : public JsonVO<PayDetDTO::Wrapper> {
    DTO_INIT(GetPaydetListVO, JsonVO<PayDetDTO::Wrapper>);
};

/*
 * 导出缴费明细结果对象（VO）
 * 用于封装导出缴费明细的相关结果信息
 */
class ExportPaydetVO : public JsonVO<PayDetDTO::Wrapper> {
    DTO_INIT(ExportPaydetVO, JsonVO<PayDetDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // PAYDETVO_H