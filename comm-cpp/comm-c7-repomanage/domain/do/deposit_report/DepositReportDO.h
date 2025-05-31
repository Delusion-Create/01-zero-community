#pragma once
#ifndef _DEPOSIT_REPORT_DO_
#define _DEPOSIT_REPORT_DO_
#include "../DoInclude.h"

/**
 * 押金报表数据库实体类
 */
class DepositReportDO
{
	// 编号
	CC_SYNTHESIZE(string, id, Id);
	// 报表编号
	CC_SYNTHESIZE(int, depositReport_number, DepositReport_number);
	// 组编号
	CC_SYNTHESIZE(int, depositReport_group_number, DepositReport_group_number);
	// 选项标题
	CC_SYNTHESIZE(string, depositReport_option_title, DepositReport_option_title);
	// 创建者
	CC_SYNTHESIZE(string, createBy, CreateBy);
	// 创建时间
	CC_SYNTHESIZE(string, createTime, CreateTime);
	// 修改者
	CC_SYNTHESIZE(string, updateBy, UpdateBy);
	// 修改时间
	CC_SYNTHESIZE(string, updateTime, UpdateTime);
public:
	DepositReportDO() {
		id = "";
		depositReport_number = 0;
		depositReport_group_number = 0;
		depositReport_option_title = "";
		createBy = "";
		createTime = "";
		updateBy = "";
		updateTime = "";
	}
};

#endif // !_DEPOSIT_REPORT_DO_