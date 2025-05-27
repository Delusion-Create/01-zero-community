#pragma once
#ifndef _INSPECTIONREPORT_SERVICE_
#define _INSPECTIONREPORT_SERVICE_
#include "domain/vo/inspection_report/InspectionPointStatisticVO.h"
#include "domain/query/inspection_report/InspectionPointStatisticQuery.h"
#include "domain/dto/inspection_report/InspectionPointStatisticDTO.h"

/**
 * 获取巡检点统计列表服务实现
 */
class InspectionPointStatisticService
{
public:
	// 分页查询所有数据
	InspectionPointStatisticPageDTO::Wrapper listAll(const SampleQuery::Wrapper& query);
	// 通过ID查询单个数据
	InspectionPointStatisticDTO::Wrapper getById(std::string id);
	// 保存数据
	std::string saveData(const SampleAddDTO::Wrapper& dto);
	// 修改数据
	bool updateData(const SampleDTO::Wrapper& dto);
	// 通过ID删除数据
	bool removeData(const oatpp::List<oatpp::String>& ids);
};

#endif // !_INSPECTIONREPORT_SERVICE_

