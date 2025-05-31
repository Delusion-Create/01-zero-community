#include "stdafx.h"
#include "DepositReportController.h"
#include "../../service/deposit_report/DepositReportService.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"
DepositReportPageJsonVO::Wrapper DepositReportController::execQueryDepositReport(const DepositReportQuery::Wrapper& query)
{
	// 定义一个JsonVO对象
	auto vo = DepositReportPageJsonVO::createShared();

	// 定义一个Service
	DepositReportService service;
	// 调用service层 查询押金报表数据
	auto res = service.listAll(query);

	vo->success(res);
	return vo;
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>  DepositReportController::execExportDepositReport(const String& community_id)
{
	// 创建响应对象
	auto response = createResponse(Status::CODE_200, "success");

	// 调用Service层获取数据
	auto service = std::make_shared<DepositReportService>();
	auto dataList = service->listByCommunityId(community_id);

	// 创建Excel组件
	ExcelComponent excel;

	// 将dataList转换为vector<vector<string>>格式
	std::vector<std::vector<std::string>> vectorData;
	
	// 添加表头
	std::vector<std::string> headerRow;
	headerRow.push_back(ZH_WORDS_GETTER("deposit.field.number"));
	headerRow.push_back(ZH_WORDS_GETTER("deposit.field.group_number"));
	headerRow.push_back(ZH_WORDS_GETTER("deposit.field.option_title"));
	vectorData.push_back(headerRow);
	
	// 添加数据行
	for (auto dto : dataList->rows)
	{
		std::vector<std::string> row;
		row.push_back(std::to_string(dto->depositReport_number));
		row.push_back(std::to_string(dto->depositReport_group_number));
		row.push_back(dto->depositReport_option_title);
		vectorData.push_back(row);
	}

	// 写入数据
	string fileName = "deposit_report_" + community_id + "_" + SimpleDateTimeFormat::format("%Y%m%d_%H%M%S") + ".xlsx";
	string filePath = "D:\\" + fileName;
		
	excel.writeVectorToFile(filePath, fileName, vectorData);
		

	// 使用FastDFS上传文件
	FastDfsClient fastdfs("192.168.110.145");

	// 上传到FastDFS
	String fileUrl = fastdfs.uploadFile(filePath);

	if (fileUrl="") {
		return createDtoResponse(Status::CODE_500, DepositReportExportVO::createShared());
	}
	else {
		// 返回FastDFS文件URL
		auto jsonResponse = DepositReportExportVO::createShared();
		jsonResponse->data->fileUrl = fileUrl;
		jsonResponse->data->fileName = fileName;

		return createDtoResponse(Status::CODE_200, jsonResponse);
	}
}