#pragma once
#ifndef _DEPOSIT_REPORT_DTO_
#define _DEPOSIT_REPORT_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例新增数据传输对象
 */
class DepositReportAddDTO : public oatpp::DTO
{
	DTO_INIT(DepositReportAddDTO, DTO);
	// 报表编号
	DTO_FIELD(Int32, depositReport_number);
	DTO_FIELD_INFO(depositReport_number) {
		info->description = ZH_WORDS_GETTER("depositReport.number");
	}
	// 组编号
	DTO_FIELD(Int32, depositReport_group_number);
	DTO_FIELD_INFO(depositReport_group_number) {
		info->description = ZH_WORDS_GETTER("depositReport.group.number");
	}
	// 选项标题
	DTO_FIELD(String, depositReport_option_title);
	DTO_FIELD_INFO(depositReport_option_title) {
		info->description = ZH_WORDS_GETTER("depositReport.option.title");
	}

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 示例传输对象
 */
class DepositReportDTO : public DepositReportAddDTO
{
	DTO_INIT(DepositReportDTO, DepositReportAddDTO);
	// 编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("depositReport.id");
	}
};

/**
 * 示例分页传输对象
 */
class DepositReportPageDTO : public PageDTO<DepositReportDTO::Wrapper>
{
	DTO_INIT(DepositReportPageDTO, PageDTO<DepositReportDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_DTO_