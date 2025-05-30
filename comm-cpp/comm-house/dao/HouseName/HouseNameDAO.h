#pragma once
#include "BaseDAO.h"
#include "../../domain/do/HouseName/HouseNameDO.h"
#include "../../domain/query/HouseName/HouseNameQuery.h"

/**
 * 房屋表数据库操作实现
 */
class HouseNameDAO : public BaseDAO
{
private:
    inline std::string queryConditionBuilder(const HouseNameQuery::Wrapper& query, SqlParams& params);
public:
    // 统计数据条数
    uint64_t count(const HouseNameQuery::Wrapper& query);
    // 分页查询数据
    std::list<HouseNameDO> selectWithPage(const HouseNameQuery::Wrapper& query);
    // 通过ID查询数据
    PtrHouseNameDO selectById(std::string id);
};