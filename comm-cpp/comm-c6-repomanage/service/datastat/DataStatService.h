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

#ifndef DATASTATSERVICE_H
#define DATASTATSERVICE_H

#include <domain/dto/datastat/DataStatDTO.h>
#include <domain/query/datastat/DataStatQuery.h>
#include <domain/vo/datastat/DataStatVO.h>

/*
 * 数据统计，工单统计，出入统计，其他统计的服务类
 */
class DataStatService {
public:
	// 数据统计类查询
	ExpenseStatPageDTO::Wrapper getExpenseData(const ExpenseStatQuery::Wrapper& query);

	// 工单统计类查询
	WorkOrderStatPageDTO::Wrapper getWorkOrderData(const WorkOrderStatQuery::Wrapper& query);

	// 出入统计类查询
	AccessStatPageDTO::Wrapper getAccessData(const AccessStatQuery::Wrapper& query);

	// 其他服务类的查询
	OtherStatPageDTO::Wrapper getOtherData(const OtherStatQuery::Wrapper& query);
};

#endif // !DATASTATSERVICE_H
