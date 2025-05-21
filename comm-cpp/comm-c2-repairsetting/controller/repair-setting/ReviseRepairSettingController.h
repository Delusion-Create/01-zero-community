#ifndef _REVISEREPAIRSETTINGCONTROLLER_H_
#define _REVISEREPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/ReviseRepairSettingQuery.h"
#include "domain/vo/repair-setting/ReviseRepairSettingVO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/*
	修改报修设置类型
*/
class ReviseRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(ReviseRepairSettingController);
public:
	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsetting.controller.revisersetting"), reviseRepairSettingmodify, ReviseRepairSettingJsonVO::Wrapper);

	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-setting/modifyRepairSetting", reviseRepairSettingmodify, BODY_DTO(ReviseRepairSettingDTO::Wrapper, dto), execModifySample(dto, authObject->getPayload()));
	
private:
	// 修改数据
	ReviseRepairSettingJsonVO::Wrapper execModifySample(const ReviseRepairSettingDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _REVISEREPAIRSETTINGCONTROLLER_H_