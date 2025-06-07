#include "stdafx.h"
#include "dao/expesum/ExpesumDAO.h"
#include "dao/expesum/ExpesumMapper.h"
#include "domain/do/expesum/ExpeSumDO.h"
#include "domain/query/expesum/ExpeSumQuery.h"
#include <sstream>

//楼栋收费率
std::string BuildingRateDAO::buildCondition(const BuildingRateQuery::Wrapper& query, SqlParams& params) {
    stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    if (query->ownerName) {

        sqlCondition << " AND t.owner_name like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }
    if (query->ownerNumber) {

        sqlCondition << " AND t.owner_tel like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerNumber.getValue(""));
    }
    if (query->link) {

        sqlCondition << " AND bo.link = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
    }
    if (query->feeTypes) {

        sqlCondition << " AND t.fee_type_cd = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->feeTypes.getValue(""));
    }
    if (query->communityIds) {

        sqlCondition << " AND t.community_id = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityIds.getValue(""));
    }
    if (query->roomNum) {

        sqlCondition << " AND t.room_num like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->roomNum.getValue(""));
    }
    if (query->endDate) {

        sqlCondition << " AND t.cur_month_time <= ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->roomNum.getValue(""));
    }
    return sqlCondition.str();
}


// 分页查询主表及关联子表数据
std::list<BuildingRateDO> BuildingRateDAO::selectByPage(
    const BuildingRateQuery::Wrapper& query)
{
    SqlParams params;
    string sql = "SELECT "
        " t.name, "
        " t.curReceivableFee, "
        " t.curReceivedFee, "
        " t.oweRoomCount, "
        " t.feeRoomCount, "
        " CASE "
        "   WHEN t.feeRoomCount = 0 THEN 0.0 "
        "   ELSE (t.oweRoomCount * 1.0) / t.feeRoomCount "
        " END AS rate_value "
        "FROM ("
        " SELECT "
        "   a.name, "
        "   ("
        "     SELECT IFNULL(SUM(t_inner.receivable_amount), 0.0) "
        "     FROM pay_fee_detail_month t_inner FORCE INDEX(i_fc_pay_fee_detail_month) "
        "     WHERE t_inner.status_cd = '0' "
        //  "       AND t_inner.community_id = ? "
        //  "       AND t_inner.cur_month_time >= ? "
        //  "       AND t_inner.cur_month_time < ? "
        "       AND t_inner.fee_type_cd = a.status_cd "
        "   ) AS curReceivableFee, "
        "   ("
        "     SELECT IFNULL(SUM(t_inner.receivable_amount), 0.0) "
        "     FROM pay_fee_detail_month t_inner FORCE INDEX(i_fc_pay_fee_detail_month) "
        "     WHERE t_inner.status_cd = '0' "
        //  "       AND t_inner.community_id = ? "
        //  "       AND t_inner.cur_month_time >= ? "
        //  "       AND t_inner.cur_month_time < ? "
        "       AND t_inner.detail_id != '-1' "
        "       AND t_inner.fee_type_cd = a.status_cd "
        "   ) AS curReceivedFee, "
        "   ("
        "     SELECT COUNT(1) "
        "     FROM ("
        "       SELECT pfc.fee_type_cd, t_owe.payer_obj_id "
        "       FROM report_owe_fee t_owe "
        "       INNER JOIN building_room br ON t_owe.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "       LEFT JOIN pay_fee_config pfc ON t_owe.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "       WHERE t_owe.payer_obj_type = '3333' "
        //  "         AND t_owe.community_id = ? "
        //  "         AND t_owe.end_time <= ? "
        "         AND t_owe.amount_owed != 0 "
        "       GROUP BY pfc.fee_type_cd, t_owe.payer_obj_id "
        "     ) b "
        "     WHERE b.fee_type_cd = a.status_cd "
        "   ) AS oweRoomCount, "
        "   ("
        "     SELECT COUNT(1) "
        "     FROM ("
        "       SELECT pf.fee_type_cd, t_fee.payer_obj_id "
        "       FROM report_owe_fee t_fee "
        "       INNER JOIN pay_fee pf ON t_fee.fee_id = pf.fee_id AND pf.status_cd = '0' AND pf.state = '2008001' "
        "       INNER JOIN building_room br ON t_fee.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "       WHERE t_fee.payer_obj_type = '3333' "
        //  "         AND t_fee.community_id = ? "
        //  "         AND pf.community_id = ? "
        //  "         AND t_fee.end_time <= ? "
        "       GROUP BY pf.fee_type_cd, t_fee.payer_obj_id "
        "     ) b "
        "     WHERE b.fee_type_cd = a.status_cd "
        "   ) AS feeRoomCount "
        " FROM t_dict a "
        " WHERE a.table_name = 'pay_fee_config' "
        "   AND a.table_columns = 'fee_type_cd' "
        ") t;";


    // 动态条件拼接（示例：楼栋名称模糊查询）
    sql += buildCondition(query, params);

    // 分页参数绑定（若需要）
    sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

    // 参数绑定（社区ID、时间范围）
    /*params.push_back(query->communityId);
        .add(query->startTime)
        .add(query->endTime);*/

    BuildingRateMapper mapper;
    return sqlSession->executeQuery<BuildingRateDO>(sql, mapper, params);
}


//费用项收费率
std::string FeeItemRateDAO::buildCondition(const FeeItemRateQuery::Wrapper& query, SqlParams& params) {
    stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    if (query->ownerName) {

        sqlCondition << " AND t.owner_name like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }
    if (query->ownerNumber) {

        sqlCondition << " AND t.owner_tel like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerNumber.getValue(""));
    }
    if (query->link) {

        sqlCondition << " AND bo.link = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
    }
    if (query->feeTypes) {

        sqlCondition << " AND t.fee_type_cd = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->feeTypes.getValue(""));
    }
    if (query->communityIds) {

        sqlCondition << " AND t.community_id = ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityIds.getValue(""));
    }
    if (query->roomNum) {

        sqlCondition << " AND t.room_num like concat('%',?,'%') ";
        SQLPARAMS_PUSH(params, "s", std::string, query->roomNum.getValue(""));
    }
    if (query->endDate) {

        sqlCondition << " AND t.cur_month_time <= ? ";
        SQLPARAMS_PUSH(params, "s", std::string, query->roomNum.getValue(""));
    }
    return sqlCondition.str();
}
//// 分页查询主方法（支持动态条件）
std::list<FeeItemRateDO> FeeItemRateDAO::selectByPage(
    const FeeItemRateQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql = "SELECT "
        " t.name, "
        " t.curReceivableFee, "
        " t.curReceivedFee, "
        " t.oweRoomCount, "
        " t.feeRoomCount, "
        " CASE "
        "   WHEN t.curReceivableFee = 0 THEN 0.0 "
        "   ELSE ROUND(t.curReceivedFee / t.curReceivableFee, 4) "
        " END AS itemRate "
        "FROM ("
        " SELECT "
        "   a.name, "
        "   ("
        "     SELECT IFNULL(SUM(t.receivable_amount), 0.0) "
        "     FROM pay_fee_detail_month t_inner FORCE INDEX(i_fc_pay_fee_detail_month) "
        "     WHERE t.status_cd = '0' "
        "       AND t.fee_type_cd = a.status_cd "
        "   ) AS curReceivableFee, "
        "   ("
        "     SELECT IFNULL(SUM(t.receivable_amount), 0.0) "
        "     FROM pay_fee_detail_month t_inner FORCE INDEX(i_fc_pay_fee_detail_month) "
        "     WHERE t.status_cd = '0' "
        "       AND t.detail_id != '-1' "
        "       AND t.fee_type_cd = a.status_cd "
        "   ) AS curReceivedFee, "
        "   ("
        "     SELECT COUNT(1) "
        "     FROM ("
        "       SELECT pfc.fee_type_cd, t.payer_obj_id "
        "       FROM report_owe_fee t "
        "       INNER JOIN building_room br ON t.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "       LEFT JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "       WHERE t.payer_obj_type = '3333' "
        "         AND t.amount_owed != 0 "
        "       GROUP BY pfc.fee_type_cd, t.payer_obj_id "
        "     ) b "
        "     WHERE b.fee_type_cd = a.status_cd "
        "   ) AS oweRoomCount, "
        "   ("
        "     SELECT COUNT(1) "
        "     FROM ("
        "       SELECT pf.fee_type_cd, t.payer_obj_id "
        "       FROM report_owe_fee t "
        "       INNER JOIN pay_fee pf ON t_fee.fee_id = pf.fee_id AND pf.status_cd = '0' AND pf.state = '2008001' "
        "       INNER JOIN building_room br ON t_fee.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "       WHERE t_fee.payer_obj_type = '3333' "
        "       GROUP BY pf.fee_type_cd, t.payer_obj_id "
        "     ) b "
        "     WHERE b.fee_type_cd = a.status_cd "
        "   ) AS feeRoomCount "
        " FROM t_dict a "
        " WHERE a.table_name = 'pay_fee_config' "
        "   AND a.table_columns = 'fee_type_cd' "
        ") t;";

    // 动态条件拼接（示例：楼栋名称模糊查询）
    sql += buildCondition(query, params);

    // 分页参数绑定（若需要）
    sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

    // 参数绑定（社区ID、时间范围）
    /*params.push_back(query->communityId);
        .add(query->startTime)
        .add(query->endTime);*/

    FeeItemRateMapper mapper;
    return sqlSession->executeQuery<FeeItemRateDO>(sql, mapper, params);
}





/*           费用汇总-2         */
// 总房间数查询
std::string TotalRoomCountDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND bo.name LIKE CONCAT('%',?,'%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND bo.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }

    //房屋编号查询
    if (query->buildNumber && !query->buildNumber->empty()) {
        sqlCondition << " AND room_num LIKE CONCAT('%',?,'%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->buildNumber.getValue(""));
    }
    return sqlCondition.str();
}

int TotalRoomCountDAO::selectTotalRoomCount(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql = "SELECT COUNT(1) FROM building_room t "
        "INNER JOIN building_unit bu ON t.unit_id = bu.unit_id AND bu.status_cd = '0' "
        "INNER JOIN f_floor f ON bu.floor_id = f.floor_id AND f.status_cd = '0' "
        "LEFT JOIN building_owner_room_rel borr ON t.room_id = borr.room_id AND borr.status_cd = '0' "
        "LEFT JOIN building_owner bo ON borr.owner_id = bo.member_id AND bo.status_cd = '0' "
        "WHERE t.status_cd = '0'";
    sql += queryConditionBuilder(query, params);
    return static_cast<int>(sqlSession->executeQueryNumerical(sql, params));
}


//收费户数数量统计
std::string FeeRoomCountDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.end_time < ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.owner_tel = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

int FeeRoomCountDAO::selectFeeRoomCount(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT COUNT(1) FROM ("
        "SELECT t.payer_obj_id FROM report_owe_fee t "
        "INNER JOIN building_room br ON t.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "LEFT JOIN building_unit bu ON br.unit_id = bu.unit_id AND bu.status_cd = '0' "
        "WHERE t.payer_obj_type = '3333' "
        "GROUP BY t.payer_obj_id"
        ") a";
    sql += queryConditionBuilder(query, params);
    return static_cast<int>(sqlSession->executeQueryNumerical(sql, params));
}

// 欠费户数数量统计
std::string OweRoomCountDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.end_time < ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.owner_tel = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

int OweRoomCountDAO::selectOweRoomCount(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT COUNT(1) FROM ("
        "SELECT t.payer_obj_id FROM report_owe_fee t "
        "INNER JOIN building_room br ON t.payer_obj_id = br.room_id AND br.status_cd = '0' "
        "LEFT JOIN building_unit bu ON br.unit_id = bu.unit_id AND bu.status_cd = '0' "
        "WHERE t.payer_obj_type = '3333' AND t.amount_owed != 0 "
        "GROUP BY t.payer_obj_id"
        ") a";
    sql += queryConditionBuilder(query, params);
    return static_cast<int>(sqlSession->executeQueryNumerical(sql, params));
}

//历史欠费金额统计
std::string HisOweFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.cur_month_time < ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double HisOweFeeDAO::selectHisOweFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.receivable_amount), 0.0) FROM pay_fee_detail_month t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0' AND t.detail_id = '-1'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}

//当期欠费金额统计
std::string CurOweFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    // 时间范围过滤：起始时间
    if (query->timeBegin && !query->timeBegin->empty()) {
        sqlCondition << " AND t.cur_month_time >= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeBegin.getValue(""));
    }
    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.cur_month_time <= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double CurOweFeeDAO::selectCurOweFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.receivable_amount), 0.0) FROM pay_fee_detail_month t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0' AND t.detail_id = '-1'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}

// 当期应收金额统计
std::string CurReceivableFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    // 时间范围过滤：起始时间
    if (query->timeBegin && !query->timeBegin->empty()) {
        sqlCondition << " AND t.cur_month_time >= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeBegin.getValue(""));
    }
    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.cur_month_time <= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double CurReceivableFeeDAO::selectCurReceivableFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.receivable_amount), 0.0) FROM pay_fee_detail_month t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}

// 当期实收金额统计
std::string CurReceivedFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    // 时间范围过滤：起始时间
    if (query->timeBegin && !query->timeBegin->empty()) {
        sqlCondition << " AND t.cur_month_time >= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeBegin.getValue(""));
    }
    // 时间范围过滤：结束时间
    if (query->timeEnd && !query->timeEnd->empty()) {
        sqlCondition << " AND t.cur_month_time <= ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeEnd.getValue(""));
    }
    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double CurReceivedFeeDAO::selectCurReceivedFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.received_amount), 0.0) FROM pay_fee_detail t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0' AND t.detail_id != '-1'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}

// 历史收款金额统计
std::string HisReceivedFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    // 时间范围过滤：起始时间 即历史收款最后时间
    if (query->timeBegin && !query->timeBegin->empty()) {
        sqlCondition << " AND t.cur_month_time < ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeBegin.getValue(""));
    }

    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double HisReceivedFeeDAO::selectHisReceivedFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.received_amount), 0.0) FROM pay_fee_detail_month t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}

// 预收款金额统计
std::string PreReceivedFeeDAO::queryConditionBuilder(const ExpeSumQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";
    // 时间范围过滤：起始时间 即历史收款最后时间
    if (query->timeBegin && !query->timeBegin->empty()) {
        sqlCondition << " AND t.cur_month_time < ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->timeBegin.getValue(""));
    }

    // 业主姓名模糊查询
    if (query->ownerName && !query->ownerName->empty()) {
        sqlCondition << " AND t.owner_name like concat('%', ?, '%')";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }

    // 业主手机号精确查询
    if (query->ownerPhone && !query->ownerPhone->empty()) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerPhone.getValue(""));
    }
    return sqlCondition.str();
}

double PreReceivedFeeDAO::selectPreReceivedFee(const ExpeSumQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql =
        "SELECT IFNULL(SUM(t.received_amount), 0.0) FROM pay_fee_detail_month t "
        "INNER JOIN pay_fee pf ON t.fee_id = pf.fee_id AND pf.status_cd = '0' "
        "WHERE t.status_cd = '0'";
    sql += queryConditionBuilder(query, params);
    return static_cast<double>(sqlSession->executeQueryNumerical(sql, params));
}