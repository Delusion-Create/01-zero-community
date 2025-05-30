#include "stdafx.h"
#include "HouseNameDAO.h"
#include "HouseNameMapper.h"
#include <sstream>

std::string HouseNameDAO::queryConditionBuilder(const HouseNameQuery::Wrapper& query, SqlParams& params)
{
    stringstream sqlCondition;
    sqlCondition << " WHERE 1=1 ";
    if (query->buildingNo)
    {
        sqlCondition << " AND `f_floor`.`name`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->buildingNo.getValue(""));
    }
    if (query->unitNo)
    {
        sqlCondition << " AND `building_unit`.`unit_num`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->unitNo.getValue(""));
    }
    if (query->houseName)
    {
        sqlCondition << " AND `building_room`.`room_num`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->houseName.getValue(""));
    }
    if (query->ownerName)
    {
        sqlCondition << " AND `building_owner`.`name`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }
    return sqlCondition.str();
}

uint64_t HouseNameDAO::count(const HouseNameQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT COUNT(*) FROM `building_room` "
        "LEFT JOIN `building_unit` ON `building_room`.`b_id` = `building_unit`.`b_id` "
        "LEFT JOIN `f_floor` ON `building_unit`.`floor_id` = `f_floor`.`floor_id` "
        "LEFT JOIN `building_owner` ON `building_room`.`b_id` = `building_owner`.`b_id`";
    sql += queryConditionBuilder(query, params);
    return sqlSession->executeQueryNumerical(sql, params);
}

std::list<HouseNameDO> HouseNameDAO::selectWithPage(const HouseNameQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT `building_room`.`id`, `f_floor`.`name`, `building_unit`.`unit_num`, "
        "`building_room`.`room_num`, `building_owner`.`name` "
        "FROM `building_room` "
        "LEFT JOIN `building_unit` ON `building_room`.`b_id` = `building_unit`.`b_id` "
        "LEFT JOIN `f_floor` ON `building_unit`.`floor_id` = `f_floor`.`floor_id` "
        "LEFT JOIN `building_owner` ON `building_room`.`b_id` = `building_owner`.`b_id`";
    sql += queryConditionBuilder(query, params);
    sql += " ORDER BY `f_floor`.`name`, `building_unit`.`unit_num`, `building_room`.`room_num` ";
    sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

    HouseNameMapper mapper;
    return sqlSession->executeQuery<HouseNameDO>(sql, mapper, params);
}

PtrHouseNameDO HouseNameDAO::selectById(std::string id)
{
    string sql = "SELECT `building_room`.`id`, `f_floor`.`name`, `building_unit`.`unit_num`, "
        "`building_room`.`room_num`, `building_owner`.`name` "
        "FROM `building_room` "
        "LEFT JOIN `building_unit` ON `building_room`.`b_id` = `building_unit`.`b_id` "
        "LEFT JOIN `f_floor` ON `building_unit`.`floor_id` = `f_floor`.`floor_id` "
        "LEFT JOIN `building_owner` ON `building_room`.`b_id` = `building_owner`.`b_id` "
        "WHERE `building_room`.`id`=?";

    PtrHouseNameMapper mapper;
    return sqlSession->executeQueryOne<PtrHouseNameDO>(sql, mapper, "%s", id);
}