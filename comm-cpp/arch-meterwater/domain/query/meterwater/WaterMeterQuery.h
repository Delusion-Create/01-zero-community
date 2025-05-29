#pragma once
#ifndef _WATERMETERQUERY_H_
#define _WATERMETERQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询水电抄表信息的数据传输模型
 */
class WaterMeterQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(WaterMeterQuery, PageQuery);
	// 表编号id
	DTO_FIELD(String, meterid);
	DTO_FIELD_INFO(meterid) {
		info->description = ZH_WORDS_GETTER("watermeter.meterid");
	}
	// 抄表类型
	DTO_FIELD(String, metertype);
	DTO_FIELD_INFO(metertype) {
		info->description = ZH_WORDS_GETTER("watermeter.metertype");
	}
	//楼栋
	DTO_FIELD(String, buildingid);
	DTO_FIELD_INFO(buildingid) {
		info->description = ZH_WORDS_GETTER("watermeter.buildingid");
	}
	//单元
	DTO_FIELD(String, unitid);
	DTO_FIELD_INFO(unitid) {
		info->description = ZH_WORDS_GETTER("watermeter.unitid");
	}
	//房屋
	DTO_FIELD(String, roomid);
	DTO_FIELD_INFO(roomid) {
		info->description = ZH_WORDS_GETTER("watermeter.roomid");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_WATERMETERQUERY_H_