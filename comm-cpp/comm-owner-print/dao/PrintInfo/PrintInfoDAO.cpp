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
#include "PrintInfoDAO.h"
#include "PrintInfoMapper.h"
#include <sstream>

std::string PrintInfoDAO::queryConditionBuilder(const PrintInfoQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->owner_name) {
		sqlCondition << " AND account_receipt.owner_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->owner_name.getValue(""));
	}
	if (query->owner_id) {
		sqlCondition << " AND account_receipt.owner_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->owner_id.getValue(""));
	}
	if (query->link) {
		sqlCondition << " AND account_receipt.link=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t PrintInfoDAO::count(const PrintInfoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = R"(
		SELECT 
			COUNT(*)
		FROM
			account_receipt
		LEFT JOIN account ON account.acct_id=account_receipt.acct_id 
		LEFT JOIN fee_print_page ON fee_print_page.community_id=account_receipt.community_id
		LEFT JOIN s_community ON account_receipt.community_id=s_community.community_id
	)";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<AccountReceiptDO> PrintInfoDAO::selectWithPage(const PrintInfoQuery::Wrapper& query) {
	SqlParams params;
	string sql = R"(
		SELECT
			account_receipt.ar_id,
			account_receipt.create_time,
			account.acct_name,
			account.acct_type,
			account_receipt.owner_name,
			account_receipt.receivable_amount,
			account_receipt.prime_rate,
			account.amount,
			account_receipt.remark,
			account_receipt.received_amount,
			fee_print_page.page_name,
			s_community.name
		FROM
			account_receipt
		LEFT JOIN account ON account.acct_id=account_receipt.acct_id 
		LEFT JOIN fee_print_page ON fee_print_page.community_id=account_receipt.community_id
		LEFT JOIN s_community ON account_receipt.community_id=s_community.community_id
    )";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY `create_time` DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	PrintInfoMapper mapper;
	return sqlSession->executeQuery<AccountReceiptDO>(sql, mapper, params);
}