#pragma once
#ifndef _INSPECTIONREPORTDTO_H_
#define _INSPECTIONREPORTDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)



/**
 * 巡检区域数据传输对象
 */
class InspectionAreaDTO : public oatpp::DTO
{
	DTO_INIT(InspectionAreaDTO, DTO);
	// 巡检区域名称
	API_DTO_FIELD_DEFAULT(String, areaName, ZH_WORDS_GETTER("user.field.nickname"));
	//巡检状态
	API_DTO_FIELD_DEFAULT(Int32, areaStatus, ZH_WORDS_GETTER("user.field.nickname"));

};
/**
 * 巡检维修师傅数据传输对象
 */
class MaintenanceMasterDTO : public oatpp::DTO
{
	DTO_INIT(MaintenanceMasterDTO, DTO);
	// 维修师傅名字
	API_DTO_FIELD_DEFAULT(String, masterName, ZH_WORDS_GETTER("user.field.nickname"));
		//巡检状态
	API_DTO_FIELD_DEFAULT(Int32, masterStatus, ZH_WORDS_GETTER("user.field.nickname"));

};
/**
 * 巡检点统计数据传输对象
 */
class InspectionPointStatisticDTO : public oatpp::DTO
{

	DTO_INIT(InspectionPointStatisticDTO, DTO);
	// 巡检点标号  //例如1号巡检点
	API_DTO_FIELD_DEFAULT(String, inspectionPointsId, ZH_WORDS_GETTER("user.field.nickname"));
	//巡检点包括的巡检区域
	API_DTO_FIELD_DEFAULT(Vector<InspectionAreaDTO::Wrapper>, InspectionAreas, ZH_WORDS_GETTER("user.field.nickname"));
	//巡检点包括的维修师傅
	API_DTO_FIELD_DEFAULT(Vector<MaintenanceMasterDTO::Wrapper>, MaintenanceMasters, ZH_WORDS_GETTER("user.field.nickname"));
};


/**
 * 巡检点统计分页传输对象
 */
class InspectionPointStatisticPageDTO : public PageDTO<InspectionPointStatisticDTO::Wrapper>
{
	DTO_INIT(InspectionPointStatisticPageDTO, PageDTO<InspectionPointStatisticDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_INSPECTIONREPORTDTO_H_