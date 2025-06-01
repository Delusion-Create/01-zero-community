#pragma once

#ifndef _Repair_Statistics_QUERY_
#define _Repair_Statistics_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 报修明细查询对象
 */
class QueryRepairDetailsQuery : public PageQuery
{
	DTO_INIT(QueryRepairDetailsQuery, PageQuery);

	API_DTO_FIELD_DEFAULT(String, work_order_id, ZH_WORDS_GETTER("alex.repair.work_order_id"));	//工单号
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("alex.repair.repair_type"));	//报修类型
	API_DTO_FIELD_DEFAULT(String, requester_name, ZH_WORDS_GETTER("alex.repair.requester_name"));	//报修人
	API_DTO_FIELD_DEFAULT(String, request_location, ZH_WORDS_GETTER("alex.repair.request_location"));	//报修位置
	API_DTO_FIELD_DEFAULT(String, requester_telephone, ZH_WORDS_GETTER("alex.repair.requester_telephone"));	//报修电话
	API_DTO_FIELD_DEFAULT(String, work_order_status, ZH_WORDS_GETTER("alex.repair.work_order_status"));	//工单状态
	API_DTO_FIELD_DEFAULT(String, request_time, ZH_WORDS_GETTER("alex.repair.request_time"));	//报修时间
	API_DTO_FIELD_DEFAULT(String, previous_processor, ZH_WORDS_GETTER("alex.repair.previous_processor"));	//上一处理人
	API_DTO_FIELD_DEFAULT(String, current_processor, ZH_WORDS_GETTER("alex.repair.current_processor"));	//当前处理人
	API_DTO_FIELD_DEFAULT(String, dispatching_time, ZH_WORDS_GETTER("alex.repair.dispatching_time"));	//派单时间
	API_DTO_FIELD_DEFAULT(String, handle_time, ZH_WORDS_GETTER("alex.repair.handle_time"));	//处理时间
	API_DTO_FIELD_DEFAULT(String, processor_status, ZH_WORDS_GETTER("alex.repair.processor_status"));	//处理人状态
	API_DTO_FIELD_DEFAULT(String, request_content, ZH_WORDS_GETTER("alex.repair.request_content"));	//报修内容

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_Repair_Statistics_QUERY_