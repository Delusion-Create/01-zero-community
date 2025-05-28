#ifndef _REPAIRSETTINGSERVICE_H_
#define _REPAIRSETTINGSERVICE_H_
#include "domain/vo/repair-setting-type/RepairSettingVO.h"
#include "domain/query/repair-setting-type/RepairSettingQuery.h"
#include "domain/dto/repair-setting-type/RepairSettingDTO.h"

/**
 * 报修类型设置的查询，添加，修改的实现
 */
class RepairSettingService
{
public:
	// 分页查询所有数据
	RepairSettingGetPageDTO::Wrapper listAll(const RepairSettingGetQuery::Wrapper& query);
	// 保存数据
	std::string saveData(const RepairSettingAddDTO::Wrapper& dto);
	// 修改数据
	bool updateData(const RepairSettingModifyDTO::Wrapper& dto);
	// 通过ID删除数据
	bool removeData(const oatpp::List<oatpp::String>& ids);
};

#endif // !_REPAIRSETTINGSERVICE_H_

