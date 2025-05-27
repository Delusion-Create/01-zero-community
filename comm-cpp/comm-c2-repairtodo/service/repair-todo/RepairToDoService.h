#pragma once
#ifndef _REPAIRTODO_SERVICE_
#define _REPAIRTODO_SERVICE_
#include "domain/vo/repair-todo/RepairToDoVO.h"
#include "domain/query/repair-todo/RepairToDoQuery.h"
#include "domain/dto/repair-todo/RepairToDoDTO.h"

/**
 * 示例服务实现，演示基础的示例服务实现
 */
class RepairToDoService
{
public:
	// 分页查询所有数据
	RepairToDoPageDTO::Wrapper listAll(const RepairToDoQuery::Wrapper& query);

	// 修改数据
	bool ModifyDataToTransferBill(const RepairToDoDTO::Wrapper& dto);

};

#endif // !_REPAIRTODO_SERVICE_

