#pragma once
#ifndef _WATERMETERDTO_H_
#define _WATERMETERDTO_H_
#include "../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 水电抄表新增数据传输对象
 */
class WaterMeterAddDTO : public oatpp::DTO
{
	DTO_INIT(WaterMeterAddDTO, DTO);
	// 费用类型
	DTO_FIELD(String, feetype);
	DTO_FIELD_INFO(feetype) {
		info->description = ZH_WORDS_GETTER("watermeter.feetype");
	}
	// 收费项目
	DTO_FIELD(String, feeproject);
	DTO_FIELD_INFO(feeproject) {
		info->description = ZH_WORDS_GETTER("watermeter.feeproject");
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
	//上期度数
	DTO_FIELD(Float32, predegrees);
	DTO_FIELD_INFO(predegrees) {
		info->description = ZH_WORDS_GETTER("watermeter.predegrees");
	}
	//本期度数
	DTO_FIELD(Float32, curdegrees);
	DTO_FIELD_INFO(curdegrees) {
		info->description = ZH_WORDS_GETTER("watermeter.curdegrees");
	}
	//上期读表时间
	DTO_FIELD(String, prereadtime);
	DTO_FIELD_INFO(prereadtime) {
		info->description = ZH_WORDS_GETTER("watermeter.prereadtime");
	}
	//本期读表时间
	DTO_FIELD(String, curreadtime);
	DTO_FIELD_INFO(curreadtime) {
		info->description = ZH_WORDS_GETTER("watermeter.curreadtime");
	}
	//备注
	DTO_FIELD(String, remark);
	DTO_FIELD_INFO(remark) {
		info->description = ZH_WORDS_GETTER("watermeter.remark");
	}

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 水电抄表传输对象
 */
class WaterMeterDTO : public WaterMeterAddDTO
{
	DTO_INIT(WaterMeterDTO, WaterMeterAddDTO);
	// 表编号id
	DTO_FIELD(String, meterid);
	DTO_FIELD_INFO(meterid) {
		info->description = ZH_WORDS_GETTER("watermeter.meterid");
	}
	//创建时间
	DTO_FIELD(String, createtime);
	DTO_FIELD_INFO(createtime) {
		info->description = ZH_WORDS_GETTER("watermeter.createtime");
	}

};



/**
 * 水电抄表删除数据传输对象
 */
class WaterMeterDeleteDTO : public WaterMeterDTO
{
	DTO_INIT(WaterMeterDeleteDTO, WaterMeterDTO);
};

/**
 * 水电抄表修改数据传输对象
 */
class WaterMeterUpdateDTO : public WaterMeterDTO
{
	DTO_INIT(WaterMeterUpdateDTO, WaterMeterDTO);
};


/**
 * 水电抄表分页传输对象
 */
class WaterMeterPageDTO : public PageDTO<WaterMeterDTO::Wrapper>
{
	DTO_INIT(WaterMeterPageDTO, PageDTO<WaterMeterDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_WATERMETERDTO_H_
