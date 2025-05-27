#pragma once
#ifndef _TODAY_INSPECTION_TABLE_H_
#define _TODAY_INSPECTION_TABLE_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
//TodayInspectionTableDTO


/**
 * 巡检区域数据传输对象
 */
class InspectionZoneDTO : public oatpp::DTO
{
	DTO_INIT(InspectionZoneDTO, DTO);
	// 巡检区域名称
	API_DTO_FIELD_DEFAULT(String, areaName, ZH_WORDS_GETTER("inspection-report.field.area-name"));
	//巡检状态
	API_DTO_FIELD_DEFAULT(Int32, areaStatus, ZH_WORDS_GETTER("inspection-report.field.area-status"));

};
/**
 * 巡检维修师傅数据传输对象
 */
class MaintenanceManDTO : public oatpp::DTO
{
	DTO_INIT(MaintenanceManDTO, DTO);
	// 维修师傅名字
	API_DTO_FIELD_DEFAULT(String, masterName, ZH_WORDS_GETTER("inspection-report.field.master-name"));
	//巡检状态
	API_DTO_FIELD_DEFAULT(Int32, masterStatus, ZH_WORDS_GETTER("inspection-report.field.mater-status"));

};
/**
 * 今日巡检表传输对象
 */
class TodayInspectionTableDTO : public oatpp::DTO
{

	DTO_INIT(TodayInspectionTableDTO, DTO);
	// 巡检点标号  //例如1号巡检点
	API_DTO_FIELD_DEFAULT(String, inspectionPointsId, ZH_WORDS_GETTER("inspection-report.field.point-id"));
	//巡检点包括的巡检区域
	API_DTO_FIELD_DEFAULT(Vector<InspectionZoneDTO::Wrapper>, InspectionAreas, ZH_WORDS_GETTER("inspection-report.field.areas"));
	//巡检点包括的维修师傅
	API_DTO_FIELD_DEFAULT(Vector<MaintenanceManDTO::Wrapper>, MaintenanceMasters, ZH_WORDS_GETTER("inspection-report.field.masters"));
};


/**
 * 巡检点统计分页传输对象
 */
class TodayInspectionTablePageDTO : public PageDTO<TodayInspectionTableDTO::Wrapper>
{
	DTO_INIT(TodayInspectionTablePageDTO, PageDTO<TodayInspectionTableDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TODAY_INSPECTION_TABLE_H_