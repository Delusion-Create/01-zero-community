#pragma once
#ifndef _INSPECTIONREPORT_DO_
#define _INSPECTIONREPORT_DO_
#include "do/DoInclude.h"

/**
 * 巡检报表数据库实体类
 */
class InspectionReportDO
{
	// 编号
	CC_SYNTHESIZE(string, id, Id);
	// 姓名
	CC_SYNTHESIZE(string, name, Name);
	// 性别
	CC_SYNTHESIZE(string, sex, Sex);
	// 年龄
	CC_SYNTHESIZE(int, age, Age);
	// 创建人
	CC_SYNTHESIZE(string, createBy, CreateBy);
	// 创建时间
	CC_SYNTHESIZE(string, createTime, CreateTime);
	// 修改人
	CC_SYNTHESIZE(string, updateBy, UpdateBy);
	// 修改时间
	CC_SYNTHESIZE(string, updateTime, UpdateTime);
public:
	InspectionReportDO() {
		id = "";
		name = "";
		sex = "";
		age = -1;
	}
};

// 给InspectionReportDO智能指针设定一个别名方便使用
typedef std::shared_ptr<InspectionReportDO> PtrInspectionReportDO;
#endif // !_INSPECTIONREPORT_DO_
