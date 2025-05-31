#include "stdafx.h"
#include "ExcelComponent.h"
#include "FastDfsClient.h"
#include "InspectionPointStatisticController.h"
#include "service/report_management/inspection_report/InspectionPointStatisticService.h"

InspectionPointStatisticPageJsonVO::Wrapper InspectionReporStatisticsController::execQueryAll(const InspectionPointStatisticQuery::Wrapper& query)
{
	// 定义一个Service
	InspectionPointStatisticService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = InspectionPointStatisticPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>InspectionReporStatisticsController::
execExportInspectionStatisticsTable(const InspectionPointStatisticQuery::Wrapper& query)
{
	//// 定义一个Service
	//SampleService service;
	//// 查询数据
	//auto result = service.listAll(query);

	//// 将数据写入到Excel中
	//auto buff = ExcelComponent().writeVectorToBuff("sample",
	//	[result](ExcelComponent* ex) {
	//		// 写入表头
	//		ex->addHeader({
	//			ZH_WORDS_GETTER("sample.field.id") ,
	//			ZH_WORDS_GETTER("sample.field.name") ,
	//			ZH_WORDS_GETTER("sample.field.age") ,
	//			ZH_WORDS_GETTER("sample.field.sex")
	//			});
	//		// 写入数据
	//		int row = 2;
	//		int col = 1;
	//		for (auto item : *(result->rows.get())) {
	//			col = 1;
	//			ex->setCellValue(row, col++, item->id);
	//			ex->setCellValue(row, col++, item->name);
	//			ex->setCellValue(row, col++, std::to_string(item->age));
	//			ex->setCellValue(row, col, item->sex);
	//			ex->setRowProperties(row++);
	//		}
	//	});

	//// 组装下发数据
	//const char* charData = reinterpret_cast<const char*>(buff.data());
	//auto fstring = String(charData, buff.size());

	//// 创建响应头
	//auto response = createResponse(Status::CODE_200, fstring);

	//// 设置响应头信息
	//std::string filename = "rp-sample-" + SimpleDateTimeFormat::format() + ".xlsx";
	//response->putHeader("Content-Disposition", "attachment; filename=" + filename);
	//response->putHeader(Header::CONTENT_TYPE, " application/vnd.openxmlformats-officedocument.spreadsheetml.sheet");

	//// 影响成功结果
	//return response;
	return nullptr;
}
