#ifndef _GETREPAIRSETTINGVO_H_
#define _GETREPAIRSETTINGVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-setting/GetRepairSettingDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取详细报修设置类型列表的数据的JsonVO对象，用于响应给客户端
 */
class GetDetailRepairSettingJsonVO : public JsonVO<GetDetailRepairSettingDTO::Wrapper>
{
	DTO_INIT(GetDetailRepairSettingJsonVO, JsonVO<GetDetailRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个获取详细报修设置类型列表的数据的分页显示JsonVO对象，用于响应给客户端
 */
class GetRepairSettingPageJsonVO : public JsonVO<GetRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(GetRepairSettingPageJsonVO, JsonVO<GetRepairSettingPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _USERVO_H_
