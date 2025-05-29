#pragma once
#ifndef _REPAIRDONESERVICE_H_
#define _REPAIRDONESERVICE_H_
#include "domain/dto/repair-done/RepairDoneDTO.h"
#include "domain/query/repair-done/RepairDoneQuery.h"
#include "domain/vo/repair-done/RepairDoneVO.h"

/**
 * 示例服务实现，演示基础的示例服务实现
 */
class RepairDoneService
{
public:
	// 分页查询所有数据
	RepairDonePageDTO::Wrapper listAll(const RepairDoneQuery::Wrapper& query);
	// 通过ID查询单个数据
	//RepairReturnDTO::Wrapper getById(std::string id);
	// 保存数据
	//std::string saveData(const RepairDoneAddDTO::Wrapper& dto);
	// 修改数据
	//bool updateData(const RepairDoneDTO::Wrapper& dto);
	// 通过ID删除数据
	//bool removeData(const oatpp::List<oatpp::String>& ids);
};

#endif // !_REPAIRDONESERVICE_H_