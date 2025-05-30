#include "stdafx.h"
#include "HouseListDAO.h"
#include "HouseListMapper.h"
#include <sstream>

std::string HouseListDAO::queryConditionBuilder(const HouseListQuery::Wrapper& query, SqlParams& params)
{
    stringstream sqlCondition;
    sqlCondition << " WHERE 1=1 ";

    // 必填条件:楼栋号
    sqlCondition << " AND `f_floor`.`floor_num`=?";
    SQLPARAMS_PUSH(params, "s", std::string, query->floor_num.getValue(""));

    if (query->unit_num)
    {
        sqlCondition << " AND `building_unit`.`unit_num`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->unit_num.getValue(""));
    }
    if (query->house_id)
    {
        sqlCondition << " AND `f_house`.`house_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->house_id.getValue(""));
    }
    if (query->status_cd)
    {
        sqlCondition << " AND `f_house`.`status_cd`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->status_cd.getValue(""));
    }
    return sqlCondition.str();
}

uint64_t HouseListDAO::count(const HouseListQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT COUNT(*) FROM `f_house` "
        "LEFT JOIN `building_unit` ON `f_house`.`unit_id`=`building_unit`.`unit_id` "
        "LEFT JOIN `f_floor` ON `building_unit`.`floor_id`=`f_floor`.`floor_id` ";
    sql += queryConditionBuilder(query, params);
    return sqlSession->executeQueryNumerical(sql, params);
}

std::list<HouseListDO> HouseListDAO::selectHouseList(const HouseListQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT `f_house`.`house_id`, `f_house`.`room_num`, `f_floor`.`floor_num`, "
        "`building_unit`.`unit_num`, `f_house`.`status_cd`, "
        "(SELECT COUNT(*) FROM `f_owner` WHERE `f_owner`.`house_id`=`f_house`.`house_id`) AS owner_count, "
        "(SELECT COUNT(*) FROM `f_car` WHERE `f_car`.`house_id`=`f_house`.`house_id`) AS car_count, "
        "(SELECT COUNT(*) FROM `f_complaint` WHERE `f_complaint`.`house_id`=`f_house`.`house_id`) AS complaint_count "
        "FROM `f_house` "
        "LEFT JOIN `building_unit` ON `f_house`.`unit_id`=`building_unit`.`unit_id` "
        "LEFT JOIN `f_floor` ON `building_unit`.`floor_id`=`f_floor`.`floor_id` ";
    sql += queryConditionBuilder(query, params);

    // 添加分页
    sql += " LIMIT " + std::to_string(query->pageSize.getValue(10)) +
        " OFFSET " + std::to_string((query->pageIndex.getValue(1) - 1) * query->pageSize.getValue(10));

    HouseListMapper mapper;
    return sqlSession->executeQuery<HouseListDO>(sql, mapper, params);
}