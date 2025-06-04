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