#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:52:32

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
#ifndef _REPAIR_REPORT_SUMMARY_DO_
#define _REPAIR_REPORT_SUMMARY_DO_
#include "../DoInclude.h"

/**
 * 报修汇总表数据库实体类
 */
class RepairReportSummaryDO
{
	//报修编号 自增类型
	//CC_SYNTHESIZE(int, summaryId, SummaryId);
	//员工ID   r_repair_user表 staff_id字段
	CC_SYNTHESIZE(string, staffId, StaffId);
	//员工姓名   r_repair_user表 staff_name字段
	CC_SYNTHESIZE(string, staffName, StaffName);
	//数据状态 包含:处理中(条)、派单(条)、转单(条)、退单(条)、已回访(条)、已完结(条) r_repair_user表 status_cd字段
	CC_SYNTHESIZE(string, statusCd, StatusCd);
	//员工评分   examine_staff_value表 examine_value字段
	CC_SYNTHESIZE(string, examineValue, ExamineValue);
	/*
	//处理中(条)

	//派单(条)

	//转单(条)   work_event表 pre_staff_id字段
	CC_SYNTHESIZE(string, preStaffId, PreStaffId);
	//退单(条)

	//已回访(条)  r_repair_return_visit表 visit_person_id字段
	CC_SYNTHESIZE(string, visit_person_id, Visit_Person_Id);
	//已完结(条)
*/
	
public:
	RepairReportSummaryDO() {
		//summaryId = "";
		staffId = "";
		staffName = "";
		statusCd = "";
		examineValue = "";
	}
	RepairReportSummaryDO(string, staffId, string, staffName, string, statusCd, string, examineValue) {
		this->staffId = staffId;
		this->staffName = staffName;
		this->statusCd = statusCd;
		this->examineValue = examineValue;
	}
};

// 给RepairReportSummaryDO智能指针设定一个别名方便使用
typedef std::shared_ptr<RepairReportSummaryDO> PtrRepairReportSummaryDO;
#endif // !_REPAIR_REPORT_SUMMARY_DO_

