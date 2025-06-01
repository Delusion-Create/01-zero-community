/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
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
    sqlCondition << " WHERE t.state = '2008001' AND t.status_cd = '0'";

    if (query->objName) {
        sqlCondition << " AND pfa.`value` LIKE ?";
        SQLPARAMS_PUSH(params, "s", std::string, "%" + query->objName.getValue("") + "%");
    }

    if (query->ownerName) {
        sqlCondition << " AND pfa2.`value` LIKE ?";
        SQLPARAMS_PUSH(params, "s", std::string, "%" + query->ownerName.getValue("") + "%");
    }

    if (query->link) {
        sqlCondition << " AND pfa1.`value` LIKE ?";
        SQLPARAMS_PUSH(params, "s", std::string, "%" + query->link.getValue("") + "%");
    }

    if (query->feeName) {
        sqlCondition << " AND pfc.fee_name LIKE ?";
        SQLPARAMS_PUSH(params, "s", std::string, "%" + query->feeName.getValue("") + "%");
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
    std::string sql =
        "SELECT COUNT(1) count "
        "FROM ( "
        "    SELECT pfc.fee_name feeName, pfa.`value` objName, pfa1.`value` link, pfa2.`value` ownerName, "
        "           t.end_time endTime, t.payer_obj_type payerObjType "
        "    FROM pay_fee t "
        "    INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "    LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "    LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "    LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' ";

    // 构建查询条件
    sql += queryConditionBuilder(query, params);
    sql += " ) t";

    // 执行查询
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
    std::string sql =
        "SELECT pfc.fee_name feeName, pfa.`value` objName, pfa1.`value` link, pfa2.`value` ownerName, "
        "       t.end_time endTime, t.payer_obj_type payerObjType "
        "FROM pay_fee t "
        "INNER JOIN pay_fee_config pfc ON t.config_id = pfc.config_id AND pfc.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa ON t.fee_id = pfa.fee_id AND pfa.spec_cd = '390012' AND pfa.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa1 ON t.fee_id = pfa1.fee_id AND pfa1.spec_cd = '390009' AND pfa1.status_cd = '0' "
        "LEFT JOIN pay_fee_attrs pfa2 ON t.fee_id = pfa2.fee_id AND pfa2.spec_cd = '390008' AND pfa2.status_cd = '0' ";

    // 构建查询条件
    sql += queryConditionBuilder(query, params);

    // 构建排序语句
    sql += " ORDER BY t.end_time DESC ";

    // 构建分页条件
    int pageIndex = query->pageIndex > 0 ? query->pageIndex : 1;
    int pageSize = query->pageSize > 0 ? query->pageSize : 20;
    sql += " LIMIT " + std::to_string((pageIndex - 1) * pageSize) + "," + std::to_string(pageSize);

    // 执行查询
    ExpeRemMapper mapper;
    return sqlSession->executeQuery<ExpeRemDO>(sql, mapper, params);
}
