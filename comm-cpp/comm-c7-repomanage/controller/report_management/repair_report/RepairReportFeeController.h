#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 0:27:04

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _REPAIRREPORTCONTROLLER_H_
#define _REPAIRREPORTCONTROLLER_H_

#include "domain/vo/repair_report/RepairReportFeeVO.h"
#include "domain/dto/repair_report/RepairReportFeeDTO.h"
#include "domain/query/repair_report/RepairReportFeeQuery.h"
#include "domain/vo/BaseJsonVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController) 

/**
 * 示例控制器，演示基础接口的使用
 */
class RepairReportFeeController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	
	API_ACCESS_DECLARE(RepairReportFeeController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repair-report-fee.get.summary") , RepairReportJsonVO::Wrapper);
		//定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repairType", ZH_WORDS_GETTER("repair-report-fee.field.repairType"), "type", false);
		API_DEF_ADD_QUERY_PARAMS(String, "startTime", ZH_WORDS_GETTER("repair-report-fee.field.startTime"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "endTime", ZH_WORDS_GETTER("repair-report-fee.field.endTime"), "N", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/repair-report-fee", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, RepairReportQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryByDate(query));
	}

	// 3.1 定义导出接口描述
	ENDPOINT_INFO(exportRepairReport) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repair-report-fee.export.summary"), Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		/*API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repair-report.field.repair_type"), "type", false);
		API_DEF_ADD_QUERY_PARAMS(String, "start_time", ZH_WORDS_GETTER("repair-report.field.start_time"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "end_time", ZH_WORDS_GETTER("repair-report.field.end_time"), "N", false);*/
	}
	// 3.2 定义导出接口处理
	ENDPOINT(API_M_GET, "/repair-report-fee/export", exportRepairReport, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(RepairaReportExport, RepairReportQuery, queryParams);
		// 呼叫执行函数响应结果
		return execRepairReportExport(RepairaReportExport);
	}



private:
	// 3.3 演示分页查询数据
	RepairReportPageJsonVO::Wrapper execQueryByDate(const RepairReportQuery::Wrapper& query);
	// 3.3 演示导出数据
	std::shared_ptr<OutgoingResponse> execRepairReportExport(const RepairReportQuery::Wrapper& query);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif