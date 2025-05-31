#pragma once
#ifndef _DEPOSIT_REPORT_DTO_
#define _DEPOSIT_REPORT_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)


class DepositReportDTO : public oatpp::DTO
{
	DTO_INIT(DepositReportDTO, DTO);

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

};



class DepositReportPageDTO : public PageDTO<DepositReportDTO::Wrapper>
{
	DTO_INIT(DepositReportPageDTO, PageDTO<DepositReportDTO::Wrapper>);
};


class DepositReportExportDTO : public oatpp::DTO
{
	DTO_INIT(DepositReportExportDTO, DTO)

	// 文件下载URL
	API_DTO_FIELD_DEFAULT(String, fileUrl, ZH_WORDS_GETTER("export.field.fileUrl"));
	// 文件名
	API_DTO_FIELD_DEFAULT(String, fileName, ZH_WORDS_GETTER("export.field.fileName"));
	// 文件大小（可选）
	API_DTO_FIELD_DEFAULT(UInt64, fileSize, ZH_WORDS_GETTER("export.field.fileSize"));
};

#include OATPP_CODEGEN_END(DTO)
#endif 