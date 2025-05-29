#include "PayRemainBuDAO.h"
#include "PayRemainBuMapper.h"
#include "stdafx.h"
#include <iostream>
#include <chrono>
#include <sstream>
#include <iomanip>
#include <ctime>
inline std::string PayRemainBuDAO::queryConditionBuilder(const PayRemainBuQuery::Wrapper& query, SqlParams& params)
{
    stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    if (query->owner_name) {
        sqlCondition << " AND owner_name=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->owner_name.getValue(""));
    }

    if (query->fee_name) {
        sqlCondition << " AND fee_name=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->fee_name.getValue(""));
    }

    if (query->callable_way) {
        sqlCondition << " AND callable_way=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->callable_way.getValue(""));
    }

    if (query->staff_name) {
        sqlCondition << " AND staff_name=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->staff_name.getValue(""));
    }
    if (query->state) {
        sqlCondition << " AND state=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
    }
    return sqlCondition.str();
}
// 统计数据条数
uint64_t PayRemainBuDAO::count(const PayRemainBuQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT COUNT(*) FROM owe_fee_callable";
    // 构建查询条件
    sql += queryConditionBuilder(query, params);
    // 执行查询
    return sqlSession->executeQueryNumerical(sql, params);
}
//条件和分页查询
std::list<PayRemainBuDO> PayRemainBuDAO::selectWithPage(const PayRemainBuQuery::Wrapper& query)
{
    SqlParams params;

    string sql = R"(
        SELECT 
            ofc_id,
            owner_name,
            payer_obj_name,
            fee_name,
            amountd_owed,
            start_time,
            callable_way,
            staff_name,
            state,
            remark,
            create_time
        FROM 
            owe_fee_callable
    )";

    // 构建动态条件
    sql += queryConditionBuilder(query, params);
    //分页逻辑
    sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);
    //执行查询
    PayRemainBuMapper mapper;
    return sqlSession->executeQuery<PayRemainBuDO>(sql, mapper, params);
}
// 插入数据
int PayRemainBuDAO::insert(const PayRemainBuDO& iObj)
{
    string sql = "INSERT INTO `owe_fee_callable` (`ofc_id`, `owner_name`, `payer_obj_name`,\
                                                 `fee_name`, `amountd_owed`, `start_time`,\
                                                       `callable_way`, `staff_name`, `state`,\
                                                 `remark`, `create_time) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";
    return sqlSession->executeUpdate(sql, "%s%s%s%s%i%s%s%s%s%s%s", iObj.getOfc_Id(), \
                                    iObj.getOwner_Name(), iObj.getPayer_Obj_Name(), iObj.getFee_Name(), \
                                    iObj.getAmountd_Owed(), iObj.getStart_Time(), iObj.getCallable_Way(), \
                                    iObj.getStaff_Name(), iObj.getState(), iObj.getRemark(), \
                                    iObj.getCreate_Time());

}