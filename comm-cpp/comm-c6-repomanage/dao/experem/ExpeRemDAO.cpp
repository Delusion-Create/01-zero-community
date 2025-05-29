/*
 Copyright Zero One Star. All rights reserved.

 @Author: mlg
 @Date: 2022/10/25 14:26:52

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

      https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#include "stdafx.h"
#include "ExpeRemDAO.h"
#include "ExpeRemMapper.h"
#include <sstream>

/**
 * 构建查询条件SQL语句
 * @param query 查询对象，包含查询条件
 * @param params SQL参数集合
 * @return 拼接好的条件SQL（WHERE部分）
 */
std::string ExpeRemDAO::queryConditionBuilder(const ExpeRemQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    // 状态条件：t.state = ?
    if (query->feeName) {
        sqlCondition << " AND t.feeName = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->feeName.getValue(""));
    }

    // 状态条件：t.state = ?
    if (query->objName) {
        sqlCondition << " AND t.objName = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->objName.getValue(""));
    }

    // 状态条件：t.state = ?
    if (query->link) {
        sqlCondition << " AND t.link = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
    }
    // 状态条件：t.state = ?
    if (query->ownerName) {
        sqlCondition << " AND t.ownerName = ?";
        SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
    }


    return sqlCondition.str();
}

/**
 * 统计符合条件的记录数量
 * @param query 查询条件对象
 * @return 记录数量
 */
uint64_t ExpeRemDAO::count(const ExpeRemQuery::Wrapper& query)
{
    SqlParams params;
    // 构建SQL查询语句进行统计
    std::string sql =
        "SELECT COUNT(1) count "
        "FROM pay_fee t "
        "INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' ";

    // 拼接查询条件
    sql += queryConditionBuilder(query, params);

    // 执行统计查询并返回结果
    return sqlSession->executeQueryNumerical(sql, params);
}

/**
 * 分页查询费用提醒记录
 * @param query 查询条件对象，包含分页信息
 * @return 费用提醒记录列表，以ExpeRemDO对象表示
 */
std::list<ExpeRemDO> ExpeRemDAO::selectWithPage(const ExpeRemQuery::Wrapper& query)
{
    SqlParams params;
    // 构建SQL查询语句，选择需要查询的字段
    std::string sql =
        "SELECT pfc.fee_name feeName, pfa.`value` objName, pfa1.`value` link, "
        "pfa2.`value` ownerName, t.end_time endTime, t.payer_obj_type payerObjType "
        "FROM pay_fee t "
        "INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' ";

    // 拼接查询条件
    sql += queryConditionBuilder(query, params);

    // 排序条件，按结束时间降序，费用ID降序
    sql += " ORDER BY t.end_time DESC, t.fee_id DESC ";

    // 分页处理，计算偏移量和每页数量
    sql += " LIMIT " + std::to_string((query->pageIndex - 1) * query->pageSize) + "," + std::to_string(query->pageSize);

    // 执行查询并通过Mapper映射结果
    ExpeRemMapper mapper;
    return sqlSession->executeQuery<ExpeRemDO>(sql, mapper, params);
}

/**
 * 通过业主名称查询费用提醒记录
 * @param ownerName 业主名称
 * @return 符合条件的费用提醒记录列表
 */
std::list<ExpeRemDO> ExpeRemDAO::selectByOwnerName(const std::string& ownerName)
{
    // 构建SQL查询语句，通过业主名称查询费用提醒记录
    std::string sql =
        "SELECT pfc.fee_name feeName, pfa.`value` objName, pfa1.`value` link, "
        "pfa2.`value` ownerName, t.end_time endTime, t.payer_obj_type payerObjType "
        "FROM pay_fee t "
        "INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' "
        "WHERE t.ownerName = ?";

    // 执行查询并映射结果
    ExpeRemMapper mapper;
    return sqlSession->executeQuery<ExpeRemDO>(sql, mapper, "%s", ownerName);
}

/**
 * 通过费用ID查询单条费用提醒记录
 * @param feeId 费用ID
 * @return 费用提醒记录的智能指针
 */
PtrExpeRemDO ExpeRemDAO::selectById(std::string feeId)
{
    // 构建SQL查询语句，通过费用ID查询单条费用提醒记录
    std::string sql =
        "SELECT pfc.fee_name feeName, pfa.`value` objName, pfa1.`value` link, "
        "pfa2.`value` ownerName, t.end_time endTime, t.payer_obj_type payerObjType "
        "FROM pay_fee t "
        "INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' "
        "WHERE t.fee_id = ?";

    // 执行查询并映射结果为智能指针
    PtrExpeRemMapper mapper;
    return sqlSession->executeQueryOne<PtrExpeRemDO>(sql, mapper, "%s", feeId);
}
