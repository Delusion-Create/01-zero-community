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
	if (query->ar_id) {
		sqlCondition << " AND `ar_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->ar_id.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t PrintInfoDAO::count(const PrintInfoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM account_receipt";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<AccountReceiptDO> PrintInfoDAO::selectWithPage(const PrintInfoQuery::Wrapper& query) {
	SqlParams params;
	string sql = R"(
		SELECT 
				ar.ar_id,
				ar.create_time,
				(SELECT a.acct_name FROM account a WHERE a.acct_id = ar.acct_id) AS acct_name,
				(SELECT a.acct_type FROM account a WHERE a.acct_id=ar.acct_id) AS acct_type,
				ar.owner_name,
				ar.receivable_amount,
				ar.prime_rate,
				(SELECT a.amount FROM account a WHERE a.acct_id=ar.acct_id) AS acct_amount,
				ar.remark,
				ar.received_amount,
				(SELECT fpp.page_name FROM fee_print_page fpp WHERE fpp.community_id = ar.community_id) AS  page_name
		FROM 
			account_receipt ar 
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