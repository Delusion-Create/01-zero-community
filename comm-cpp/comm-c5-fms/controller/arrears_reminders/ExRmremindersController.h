#pragma once

#ifndef _RMREMINDERSCONTROLLER_H_
#define _RMREMINDERSCONTROLLER_H_


#include "domain/vo/arrears_reminders/ExRmremindersVO.h"
#include "domain/dto/arrears_reminders/ExRmremindersDTO.h"
#include "domain/query/arrears_reminders/ExRmremindersQuery.h"

#include "domain/vo/BaseJsonVO.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class RmremindersController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	API_ACCESS_DECLARE(RmremindersController);

public:  // 定义接口
	
	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("fee.delete.arrears_reminders"), removeSample, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/arrears_reminders", removeSample, BODY_DTO(List<String>, ids), execRemoveSample(ids));



	
private:  // 定义接口执行函数

	// 3.3 演示删除数据
	ListJsonVO<String>::Wrapper execRemoveSample(const List<String>& ids);

};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_