#include "stdafx.h"
#include "ClassificationTableDAO.h"
#include "ClassificationTableMapper.h"
#include <sstream>
inline std::string ClassificationTableDAO::queryConditionBuilder(const ClassificationTableQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    if (query->repair_type_name) {
        sqlCondition << " AND repair_type_name=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->repair_type_name.getValue(""));
    }
    if (query->public_area) {
        sqlCondition << " AND public_area=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->public_area.getValue(""));
    }
    // 处理时间范围条件：create_time（需显式转换字符串为日期类型）
    if (query->start_date && query->end_date) {
        sqlCondition << " AND create_time BETWEEN STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s') AND STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
        SQLPARAMS_PUSH(params, "s", std::string, query->start_date.getValue("")); // 第一个日期参数
        SQLPARAMS_PUSH(params, "s", std::string, query->end_date.getValue(""));   // 第二个日期参数
    }
    else if (query->start_date) { 
        sqlCondition << " AND create_time >= STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
        SQLPARAMS_PUSH(params, "s", std::string, query->start_date.getValue(""));
    }
    else if (query->end_date) { 
        sqlCondition << " AND create_time <= STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
        SQLPARAMS_PUSH(params, "s", std::string, query->end_date.getValue(""));
    }
    return sqlCondition.str();
}
std::list<ClassificationTableDO> ClassificationTableDAO::selectWithPage(const ClassificationTableQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT repair_type_name, public_area, COUNT(*) AS type_count FROM r_repair_setting ";
    sql += queryConditionBuilder(query, params);
    sql += " GROUP BY repair_type_name, public_area ";
    if (query->pageIndex > 0 && query->pageSize > 0) {
        sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);
    }
    ClassificationTableMapper mapper;
    return sqlSession->executeQuery<ClassificationTableDO>(sql, mapper, params);
}
std::list<ClassificationTableDO> ClassificationTableDAO::listAllDO()
{
    string sql = "SELECT r.repair_type_name,d.status_cd AS public_area_status_cd, COUNT(*) AS type_count ";
    sql += "FROM r_repair_setting r LEFT JOIN t_dict d ON r.public_area = d.business_value ";
    sql += "GROUP BY r.repair_type_name,d.status_cd;";
    ClassificationTableMapper mapper;
    return sqlSession->executeQuery<ClassificationTableDO>(sql, mapper);
}
uint64_t ClassificationTableDAO::count(const ClassificationTableQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT repair_type_name, public_area, COUNT(*) AS type_count FROM r_repair_setting ";
    sql += queryConditionBuilder(query, params);
    sql += " GROUP BY repair_type_name, public_area ";
    return sqlSession->executeQueryNumerical(sql, params);
}