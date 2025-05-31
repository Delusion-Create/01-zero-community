#pragma once
#ifndef _EXRMREMINDERS_SERVICE_
#define _EXRMREMINDERS_SERVICE_
#include "domain/vo/arrears_reminders/ExRmremindersVO.h"
#include "domain/query/arrears_reminders/ExRmremindersQuery.h"
#include "domain/dto/arrears_reminders/ExRmremindersDTO.h"

/**
 * 示例服务实现，演示基础的示例服务实现
 */
class ExRmremindersService
{
public:
	//// 分页查询所有数据
	//SamplePageDTO::Wrapper listAll(const SampleQuery::Wrapper& query);
	
	// 通过召回方式查询单个数据
	ExRmremindersDTO::Wrapper getByCallable_way(std::string callable_way);

	// 通过催缴费用查询单个数据
	ExRmremindersDTO::Wrapper getByFee_name(std::string fee_name);

	// 通过楼栋查询单个数据
	ExRmremindersDTO::Wrapper getByPayer_obj_name(std::string payer_obj_name);

	// 通过开始时间查询单个数据
	ExRmremindersDTO::Wrapper getByStart_time(std::string start_time);

	// 通过开始时间查询单个数据
	ExRmremindersDTO::Wrapper getByEnd_time(std::string end_time);

	//// 保存数据
	//std::string saveData(const SampleAddDTO::Wrapper& dto);
	//// 修改数据
	//bool updateData(const SampleDTO::Wrapper& dto);
	// 通过ofc_id删除数据
	bool removeData(const oatpp::List<oatpp::String>& ofc_id);
};

#endif // !_EXRMREMINDERS_SERVICE_
