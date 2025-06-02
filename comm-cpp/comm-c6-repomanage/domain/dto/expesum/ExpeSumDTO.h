#pragma once
#ifndef _FEERATEDTO_H_
#define _FEERATEDTO_H_

#include "../../GlobalInclude.h"
#include "../lib-oatpp/include/domain/dto/PageDTO.h"
#include "../lib-oatpp/include/ApiHelper.h"
#include OATPP_CODEGEN_BEGIN(DTO)

//--------------- 楼栋收费率模型 ---------------
/**
 * 楼栋收费率基础模型
 */
class BuildingRateDTO : public oatpp::DTO
{
	DTO_INIT(BuildingRateDTO, DTO);

	// 楼栋唯一标识（关联物业管理系统楼栋ID）
	API_DTO_FIELD_DEFAULT(String, buildingId, ZH_WORDS_GETTER("fee-summary.field.buildingId"));

	// 收费率（百分比，如98.5表示98.5%）
	API_DTO_FIELD_DEFAULT(Float32, paymentRate, ZH_WORDS_GETTER("fee-summary.field.paymentRate"));

	// 统计周期（格式：YYYY-MM）
	API_DTO_FIELD_DEFAULT(String, period, ZH_WORDS_GETTER("fee-summary.field.periodRange"));
	// 应收总金额（单位：元）
	//API_DTO_FIELD(Float32, totalAmount, ZH_WORDS_GETTER("fee-summary.field.totalAmount"));

	// 实收总金额（单位：元） 
	//API_DTO_FIELD(Float32, paidAmount, ZH_WORDS_GETTER("fee-summary.field.paidAmount"));

	// 数据生成时间（ISO8601格式）
	API_DTO_FIELD_DEFAULT(String, reportTime, ZH_WORDS_GETTER("common.field.reportTime"));
};
/**
 * 楼栋分页模型（支持按楼栋维度分页查询）
 */
class BuildingRatePageDTO : public PageDTO<BuildingRateDTO::Wrapper>
{
	DTO_INIT(BuildingRatePageDTO, PageDTO<BuildingRateDTO::Wrapper>);
};

// -------------- - 费用项收费率模型-------------- -
/**
 * 费用项分类模型（支持水电费、物业费等20+类型）
 */
class FeeItemRateDTO : public oatpp::DTO
{
	DTO_INIT(FeeItemRateDTO, DTO);

	// 费用类型（可扩展为枚举：物业费=1, 车位费=2...）
	API_DTO_FIELD_DEFAULT(String, feeType, ZH_WORDS_GETTER("fee-summary.field.feeType"));

	// 收费率（含小数点精度）
	//API_DTO_FIELD(Float32, paymentRate, ZH_WORDS_GETTER("fee-summary.field.paymentRate"));

	// 滞纳金占比（体现催缴效果，参考滞纳金自动化逻辑^[4]^）
	//API_DTO_FIELD(DEFAULT(Float32, 0.0), overdueRatio, ZH_WORDS_GETTER("fee-summary.field.overdueRatio"));

	// 分层统计维度（如按住户数/建筑面积分摊^[4]^）
	//API_DTO_FIELD_DEFAULT(String, dimensionType, ZH_WORDS_GETTER("fee-summary.field.dimensionType"));

	// 历史同比增幅（支持趋势分析）
	//API_DTO_FIELD(DEFAULT(Float32, 0.0), yoyGrowth, ZH_WORDS_GETTER("fee-summary.field.yoyGrowth"));
};

/**
 * 费用项分页模型（支持多维度钻取分析^[9]^）
 */
class FeeItemRatePageDTO : public PageDTO<FeeItemRateDTO::Wrapper>
{
	DTO_INIT(FeeItemRatePageDTO, PageDTO<FeeItemRateDTO::Wrapper>);
};

/////////////
// ==================== 费用汇总记录 DTO ====================
class ExpeSumDTO : public oatpp::DTO {

	DTO_INIT(ExpeSumDTO, DTO);

	API_DTO_FIELD_DEFAULT(String, timeBegin, ZH_WORDS_GETTER("expesum.timebegin"));

	API_DTO_FIELD_DEFAULT(String, timeEnd, ZH_WORDS_GETTER("expesum.timeend"));

	API_DTO_FIELD_DEFAULT(String, ownerName, ZH_WORDS_GETTER("expesum.ownerName"));

	API_DTO_FIELD_DEFAULT(Int64, buildNumber, ZH_WORDS_GETTER("expesum.buildNumber"));

	API_DTO_FIELD_DEFAULT(Int64, ownerPhone, ZH_WORDS_GETTER("expesum.ownerPhone"));

};

// ==================== 分页 DTO ====================
class ExpeSumPageDTO : public oatpp::DTO {

	DTO_INIT(ExpeSumPageDTO, DTO)

		API_DTO_FIELD_DEFAULT(oatpp::List<oatpp::Object<ExpeSumDTO>>, records, ZH_WORDS_GETTER("expesum.records"))
		API_DTO_FIELD_DEFAULT(Int32, pageIndex, ZH_WORDS_GETTER("common.pageIndex"))
		API_DTO_FIELD_DEFAULT(Int32, pageSize, ZH_WORDS_GETTER("common.pageSize"))
		API_DTO_FIELD_DEFAULT(Int32, totalPages, ZH_WORDS_GETTER("common.totalPages"))
		API_DTO_FIELD_DEFAULT(Int64, totalRecords, ZH_WORDS_GETTER("common.totalRecords"))
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_FEERATEDTO_H_