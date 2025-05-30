//InspectionPointStatisticDAO

#include "stdafx.h"
#include "InspectionPointStatisticDAO.h"
#include "InspectionPointStatistic.h"
#include <sstream>

std::string InspectionPointStatisticDAO::queryConditionBuilder(const InspectionPointStatisticQuery::Wrapper& query, SqlParams& params);
{
	cout << query->startDate.getValue("") << " " << query->deadline.getValue("") << endl;
	std::stringstream sqlCondition;
	sqlCondition << " AND 1=1 ";
	if (query->startDate && query->deadline) {
		sqlCondition << " AND it.create_time BETWEEN STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s') AND STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
		SQLPARAMS_PUSH(params, "s", std::string, query->startDate.getValue(""));
		SQLPARAMS_PUSH(params, "s", std::string, query->deadline.getValue(""));
	}
	else if (query->start_date) {
		sqlCondition << " AND it.create_time >= STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
		SQLPARAMS_PUSH(params, "s", std::string, query->startDate.getValue(""));
	}
	else if (query->end_date) {
		sqlCondition << " AND it.create_time <= STR_TO_DATE(?, '%Y-%m-%d %H:%i:%s')";
		SQLPARAMS_PUSH(params, "s", std::string, query->deadline.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t InspectionPointStatisticDAO::count(const InspectionPointStatisticQuery::Wrapper& query)
{
	SqlParams params;
    // 构建查询条件
	string sql = "SELECT COUNT(DISTINCT inspection_name) FROM inspection_point; ";
	// 执行查询
    cout << sql << endl;
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<InspectionPointStatisticDO>InspectionPointStatisticDAO::selectWithPage(const InspectionPointStatisticQuery::Wrapper& query)
{
    // 构建查询条件
	SqlParams params;
    string sql = "SELECT"
        "t.inspection_name   AS 'inspectionPointName',"
        "t.point_obj_name    AS 'pointObjName', "
        "ips.staff_name      AS 'staffName',"
        "("
            "SELECT COUNT(1)"
            "FROM inspection_task it"
            "INNER JOIN inspection_task_detail itd"
            "ON it.task_id = itd.task_id"
            "AND itd.status_cd = '0'"
            "WHERE itd.inspection_id = t.inspection_id"
            "AND it.plan_user_id = ips.staff_id"
            "AND itd.act_user_id IS NOT NULL"; 
            //AND it.create_time > ?
            //AND it.create_time < ?
    sql += queryConditionBuilder(query, params);

    sql+=" ) AS 'inspectEd',"
           "("
           "SELECT COUNT(1)"
           "FROM inspection_task it"
           "INNER JOIN inspection_task_detail itd"
           "ON it.task_id = itd.task_id"
           "AND itd.status_cd = '0'"
           "WHERE itd.inspection_id = t.inspection_id"
           "AND it.plan_user_id = ips.staff_id"
           "AND itd.act_user_id IS NULL"
    sql += queryConditionBuilder(query, params);
            //AND it.create_time > ?
            //AND it.create_time < ?
    sql += ") AS 'unInspection',"     
        "("
        "SELECT itd.description"
        "FROM inspection_task it"
        "INNER JOIN inspection_task_detail itd"
        "ON it.task_id = itd.task_id"
        "AND itd.status_cd = '0'"
        "WHERE itd.inspection_id = t.inspection_id"
        "AND it.plan_user_id = ips.staff_id"
        "AND itd.act_user_id IS NOT NULL"
            //AND it.create_time > ?
            //AND it.create_time < ?
    sql += queryConditionBuilder(query, params);
        "LIMIT 1"
        ") AS 'state'"
        "FROM inspection_point t"
        "LEFT JOIN inspection_route_point_rel irpr"
        "ON t.inspection_id = irpr.inspection_id"
        "AND irpr.status_cd = '0'"
        "LEFT JOIN inspection_plan ip"
        "ON ip.inspection_route_id = irpr.inspection_route_id"
        "AND ip.status_cd = '0'"
        "LEFT JOIN inspection_plan_staff ips"
        "ON ip.inspection_plan_id = ips.inspection_plan_id"
        "AND ips.status_cd = '0'"
        "WHERE ips.staff_name IS NOT NULL"
        "AND t.status_cd = '0'"
        "AND t.community_id = ?"
        /*SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));*///需要修改
        "GROUP BY"
        "t.inspection_name,"
        "t.point_obj_name,"
        "ips.staff_name,"
        "t.inspection_id,"
        "ips.staff_id"
        "ORDER BY t.inspection_name; ";
	// 构建排序语句
	sql += " ORDER BY IFNULL(`t.inspection_name`) DESC;
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
    InspectionPointStatisticMapper mapper;
	return sqlSession->executeQuery<InspectionPointStatisticDO>(sql, mapper, params);
}

std::list<InspectionPointStatisticDO> InspectionPointStatisticDAO::listAllDO()
{
    // 构建查询条件
    SqlParams params;
    string sql = "SELECT"
        "t.inspection_name   AS 'inspectionPointName',"
        "t.point_obj_name    AS 'pointObjName', "
        "ips.staff_name      AS 'staffName',"
        "("
        "SELECT COUNT(1)"
        "FROM inspection_task it"
        "INNER JOIN inspection_task_detail itd"
        "ON it.task_id = itd.task_id"
        "AND itd.status_cd = '0'"
        "WHERE itd.inspection_id = t.inspection_id"
        "AND it.plan_user_id = ips.staff_id"
        "AND itd.act_user_id IS NOT NULL";
    //AND it.create_time > ?
    //AND it.create_time < ?
    sql += queryConditionBuilder(query, params);

    sql += " ) AS 'inspectEd',"
        "("
        "SELECT COUNT(1)"
        "FROM inspection_task it"
        "INNER JOIN inspection_task_detail itd"
        "ON it.task_id = itd.task_id"
        "AND itd.status_cd = '0'"
        "WHERE itd.inspection_id = t.inspection_id"
        "AND it.plan_user_id = ips.staff_id"
        "AND itd.act_user_id IS NULL"
        sql += queryConditionBuilder(query, params);
    //AND it.create_time > ?
    //AND it.create_time < ?
    sql += ") AS 'unInspection',"
        "("
        "SELECT itd.description"
        "FROM inspection_task it"
        "INNER JOIN inspection_task_detail itd"
        "ON it.task_id = itd.task_id"
        "AND itd.status_cd = '0'"
        "WHERE itd.inspection_id = t.inspection_id"
        "AND it.plan_user_id = ips.staff_id"
        "AND itd.act_user_id IS NOT NULL"
        //AND it.create_time > ?
        //AND it.create_time < ?
        sql += queryConditionBuilder(query, params);
    "LIMIT 1"
        ") AS 'state'"
        "FROM inspection_point t"
        "LEFT JOIN inspection_route_point_rel irpr"
        "ON t.inspection_id = irpr.inspection_id"
        "AND irpr.status_cd = '0'"
        "LEFT JOIN inspection_plan ip"
        "ON ip.inspection_route_id = irpr.inspection_route_id"
        "AND ip.status_cd = '0'"
        "LEFT JOIN inspection_plan_staff ips"
        "ON ip.inspection_plan_id = ips.inspection_plan_id"
        "AND ips.status_cd = '0'"
        "WHERE ips.staff_name IS NOT NULL"
        "AND t.status_cd = '0'"
        "AND t.community_id = ?"
        /*SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));*///需要修改
        "GROUP BY"
        "t.inspection_name,"
        "t.point_obj_name,"
        "ips.staff_name,"
        "t.inspection_id,"
        "ips.staff_id"
        "ORDER BY t.inspection_name; ";
    InspectionPointStatisticMapper mapper;
    return sqlSession->executeQuery<InspectionPointStatisticMapper>(sql, mapper);
}