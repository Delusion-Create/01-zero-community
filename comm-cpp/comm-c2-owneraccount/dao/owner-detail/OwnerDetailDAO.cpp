#pragma once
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
#include "OwnerDetailDAO.h"
#include "OwnerDetailMapper.h"
#include <sstream>

std::string OwnerDetailDAO::queryConditionBuilder(const OwnerDetailQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	// 账户编号
	if (query->acct_id) {

		sqlCondition << " AND account_detail.acct_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->acct_id.getValue(""));
	}
	sqlCondition << " AND account_detail.acct_id=account.acct_id";
	return sqlCondition.str();
}

uint64_t OwnerDetailDAO::count(const OwnerDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM account_detail, account";	
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<OwnerDetailDO> OwnerDetailDAO::selectWithPage(const OwnerDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = 
		"SELECT account_detail.detail_id, account_detail.order_id, account.acct_name, account_detail.detail_type, account_detail.amount, account_detail.create_time,account_detail.remark FROM account_detail, account"
	;
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY account_detail.create_time DESC, account_detail.detail_id DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	OwnerDetailMapper mapper;
	return sqlSession->executeQuery<OwnerDetailDO>(sql, mapper, params);
}

int OwnerDetailDAO::add_insert_account_detail(const OwnerDetailDO& iObj)
{
	//account_detail表
	string sql_account_detail = 
		"INSERT INTO `account_detail` (`detail_id`, `acct_id`, `detail_type`, `rel_acct_id`, `amount`, `obj_type`, `obj_id`, `order_id`, `b_id`, `remark`, `create_time`, `status_cd`) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)"
	;
	return sqlSession->executeUpdate(
		sql_account_detail, 
		"%s%s%s%s%d%s%s%s%s%s%s%s", 
		iObj.getDetailId(), iObj.getAcctId(), iObj.getDetailType(), iObj.getRelAcctId(), iObj.getAmount(), iObj.getObjType(), iObj.getObjId(), iObj.getOrderId(), iObj.getBId(), iObj.getRemark(), iObj.getCreateTime(), iObj.getStatusCd()
	);
}

int OwnerDetailDAO::add_insert_account_receipt(const OwnerDetailDO& iObj)
{
	//account_receipt表
	string sql_account_receipt =
		"INSERT INTO `account_receipt` (`ar_id`, `acct_id`, `community_id`, `link`, `owner_id`, `owner_name`, `prime_rate`, `receivable_amount`, `received_amount`, `create_time`, `status_cd`, `remark`) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)"
	;
	return sqlSession->executeUpdate(
		sql_account_receipt,
		"%s%s%s%s%s%s%s%d%d%s%s%s",
		iObj.getArId(), iObj.getAcctId(), iObj.getCommunityId(), iObj.getLink(), iObj.getOwnerId(), iObj.getOwnerName(), iObj.getPrimeRate(), iObj.getReceivableAmount(), iObj.getReceivedAmount(), iObj.getCreateTime(), iObj.getStatusCd(), iObj.getRemark()
	);
}

int OwnerDetailDAO::add_update_account(const OwnerDetailDO& uObj)
{
	string sql = "UPDATE `account` SET amount=amount+? WHERE `acct_id`=?";
	return sqlSession->executeUpdate(sql, 
		"%d%s", uObj.getAmount(), uObj.getAcctId()
	);
}

int OwnerDetailDAO::undo_update_account(const OwnerDetailDO& uObj)
{
	string sql = 
		"UPDATE account a JOIN (SELECT acct_id,amount FROM account_detail WHERE detail_id=?) d ON a.acct_id=d.acct_id SET a.amount=a.amount-d.amount"
	;
	return sqlSession->executeUpdate(sql,
		"%s", uObj.getPreDetailId()
	);
}

int OwnerDetailDAO::undo_insert_account_detail(const OwnerDetailDO& iObj)
{
	//account_detail表
	string sql_account_detail =
		"INSERT INTO `account_detail` (`acct_id`, `amount`, `obj_id`, `detail_id`,  `detail_type`, `rel_acct_id`, `obj_type`, `order_id`, `b_id`, `remark`, `create_time`, `status_cd`) SELECT acct_id, amount, obj_id, ? AS detail_id, ? AS detail_type, ? AS rel_acct_id, obj_type, ? AS order_id, ? AS b_id, ? AS remark, ? AS create_time, ? AS status_cd FROM account_detail WHERE detail_id = ?"
	;
	return sqlSession->executeUpdate(
		sql_account_detail,
		"%s%s%s%s%s%s%s%s%s",
		iObj.getDetailId(), iObj.getDetailType(), iObj.getRelAcctId(), iObj.getOrderId(), iObj.getBId(), iObj.getRemark(), iObj.getCreateTime(), iObj.getStatusCd(), iObj.getPreDetailId()
	);
}