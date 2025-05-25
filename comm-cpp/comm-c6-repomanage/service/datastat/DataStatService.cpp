/*
 Copyright Zero One Star. All rights reserved.

 @Author: KBchulan
 @Date: 2024/5/24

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

#include <stdafx.h>
#include <dao/datastat/DataStatDAO.h>

#include "DataStatService.h"

ExpenseStatPageDTO::Wrapper DataStatService::getExpenseData(const ExpenseStatQuery::Wrapper& query) {
	auto pages = ExpenseStatPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 调用DAO获取汇总数据
	DataStatDao dao;
	auto expense = dao.queryExpense(query);

	if (expense) {
		pages->total = 1;
		pages->calcPages();
		pages->addData(expense);
	} else {
		pages->total = -1;
	}

	return pages;
}


WorkOrderStatPageDTO::Wrapper DataStatService::getWorkOrderData(const WorkOrderStatQuery::Wrapper& query) {
	auto pages = WorkOrderStatPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 调用DAO获取汇总数据
	DataStatDao dao;
	auto expense = dao.queryWorkOrder(query);

	if (expense) {
		pages->total = 1;
		pages->calcPages();
		pages->addData(expense);
	}
	else {
		pages->total = -1;
	}

	return pages;
}


AccessStatPageDTO::Wrapper DataStatService::getAccessData(const AccessStatQuery::Wrapper& query) {
	auto pages = AccessStatPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 调用DAO获取汇总数据
	DataStatDao dao;
	auto expense = dao.queryAccess(query);

	if (expense) {
		pages->total = 1;
		pages->calcPages();
		pages->addData(expense);
	}
	else {
		pages->total = -1;
	}

	return pages;
}


OtherStatPageDTO::Wrapper DataStatService::getOtherData(const OtherStatQuery::Wrapper& query) {
	auto pages = OtherStatPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 调用DAO获取汇总数据
	DataStatDao dao;
	auto expense = dao.queryOther(query);

	if (expense) {
		pages->total = 1;
		pages->calcPages();
		pages->addData(expense);
	}
	else {
		pages->total = -1;
	}

	return pages;
}
