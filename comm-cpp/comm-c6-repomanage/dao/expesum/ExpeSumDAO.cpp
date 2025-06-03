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
    string sql = " SELECT "
        " bu.unit_id, "
        " IFNULL(SUM(CASE WHEN t.detail_id = '-1' THEN 0 ELSE t.receivable_amount END), 0.0) AS curReceivedFee, "  // 已收金额（排除无效明细）
        " IFNULL(SUM(t.receivable_amount), 0.0) AS curReceivableFee, "  // 应收金额
        " ROUND(IFNULL(SUM(CASE WHEN t.detail_id = '-1' THEN 0 ELSE t.receivable_amount END) / NULLIF(SUM(t.receivable_amount), 0), 0) * 100, 2) AS chargeRate "  // 收费率公式
        " FROM pay_fee_detail_month t FORCE INDEX(i_fc_pay_fee_detail_month) "  // 强制索引优化
        " INNER JOIN building_room br ON t.room_id = br.room_id AND br.status_cd = '0' "  // 关联有效房间
        " INNER JOIN building_unit bu ON br.unit_id = bu.unit_id AND bu.status_cd = '0' "  // 关联单元
        " AND t.status_cd = '0' "  // 
        //" AND t.community_id = ? "  // 动态参数：社区ID
        //" AND t.cur_month_time BETWEEN ? AND ? "  // 时间范围优化（BETWEEN替代>=/<）
        " AND t.fee_type_cd IN (SELECT status_cd FROM t_dict WHERE table_name='pay_fee_config') "  // 有效费用类型过滤
        " GROUP BY bu.unit_id "  // 按楼栋分组统计
        " ORDER BY chargeRate DESC ";  // 按收费率降序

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
// 动态条件构建（支持多参数组合查询）
//void FeeItemRateDAO::FeeCondition(stringstream& sql,
//    const FeeItemRateQuery::Wrapper& query)
//{
//    // 楼栋ID精确匹配（参考网页8的银行收费查询逻辑^[8]^）
//    if (query->buildingIds) {
//        sql << " AND building_id = '" << *query->buildingIds << "'";
//    }
//
//    // 业主信息模糊查询（参考网页10的年费管理系统^[10]^）
//    if (query->ownerName) {
//        sql << " AND owner_name LIKE '%" << *query->ownerName << "%'";
//    }
//    if (query->ownerNumber) {
//        sql << " AND owner_phone LIKE '%" << *query->ownerNumber << "%'";
//    }
//
//    // 小区ID精确匹配（网页10的多项目筛选思路^[10]^）
//    if (query->communityId) {
//        sql << " AND community_id = '" << *query->communityId << "'";
//    }
//
//    // 时间范围查询（参考网页9的日期筛选方案^[9]^）
//    if (query->startDate && query->endDate) {
//        sql << " AND report_time BETWEEN '" << *query->startDate
//            << "' AND '" << *query->endDate << "'";
//    }
//
//    // 多费用类型过滤（参考网页15的IN条件实现^[15]^）
//    if (!query->feeTypes.empty()) {
//        sql << " AND fee_type IN (";
//        for (size_t i = 0; i < query->feeTypes.size(); ++i) {
//            sql << (i > 0 ? "," : "") << *query->feeTypes[i];
//        }
//        sql << ")";
//    }
//}
//
//// 分页查询主方法（支持动态条件）
//list<FeeItemRateDO> FeeItemRateDAO::selectByPage(const FeeItemRateQuery::Wrapper& query)
//{
//    stringstream sql;
//    sql << "SELECT * FROM fee_item_rate WHERE 1=1";
//    FeeCondition(sql, query);  // 注入动态条件
//
//    // 分页处理（参考网页12的Excel分页逻辑^[12]^）
//    sql << " ORDER BY report_time DESC"
//        << " LIMIT " << query->pageSize
//        << " OFFSET " << (query->pageIndex - 1) * query->pageSize;
//
//    // 执行参数化查询（网页14的安全查询方案^[14]^）
//    try {
//        auto stmt = sqlSession->prepareStatement(sql.str());
//        // 参数绑定逻辑需根据实际参数顺序实现
//        return sqlSession->executeQuery<FeeItemRateDO>(stmt);
//    }
//    catch (const SQLException& e) {
//        OATPP_LOGE("FeeItemRateDAO", "查询失败: %s", e.what());
//        return list<FeeItemRateDO>();
//    }
//}
