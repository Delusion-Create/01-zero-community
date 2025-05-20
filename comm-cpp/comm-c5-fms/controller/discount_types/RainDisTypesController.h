#pragma once
#ifndef _RainDisTypesListController_
#define _RainDisTypesListController_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/discount_types/RainDisTypesDTO.h"
#include "domain/vo/discount_types/RainDisTypesVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/*
	获取优惠类型/添加优惠类型
*/
class RainDisTypesController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(RainDisTypesController);
public: // 定义接口
	// 1.1 定义获取优惠类型接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("type.get.summary"), getTypes, StringJsonVO::Wrapper);
	// 1.2 定义获取优惠类型接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/discount/types/get", getTypes, BODY_DTO(RainDisTypesGetDTO::Wrapper, dto), execGetTypes(dto, authObject->getPayload()));

	// 2.1 定义添加优惠类型接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("type.post.summary"), addTypes, ListJsonVO<String>::Wrapper);
	// 2.2 定义添加优惠类型接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/discount/types/post", addTypes, BODY_DTO(List<String>, ids), execAddTypes(ids));


private:// 定义接口执行函数
	// 1.1 获取优惠类型数据
	StringJsonVO::Wrapper execGetTypes(const RainDisTypesGetDTO::Wrapper& dto, const PayloadDTO& payload);
	// 1.2 添加优惠类型数据
	ListJsonVO<String>::Wrapper execAddTypes(const List<String>& ids);
};
#include OATPP_CODEGEN_END(ApiController)
#endif