#include "stdafx.h"
#include "ExcelComponent.h"
#include "TodayInspectionTableController.h"
#include "service/report_management/inspection_report/InspectionPointStatisticService.h"
#include <SimpleDateTimeFormat.h>

InspectionPointStatisticPageJsonVO::Wrapper TodayInspectionTableController::execQueryAll
(const TodayInspectionTableQuery::Wrapper& query)
{
	InspectionPointStatisticService service;

	// 使用createShared()初始化定义一个InspectionPointStatisticQuery对象
	auto ISquery = InspectionPointStatisticQuery::createShared();
	ISquery->pageIndex = query->pageIndex;
	ISquery->pageSize = query->pageSize;
	ISquery->startDate = query->todayDate;
	ISquery->deadline = query->todayDate;
	ISquery->community_id = query->community_id;

	auto result = service.listAll(ISquery);
	auto jvo = InspectionPointStatisticPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>TodayInspectionTableController::execExportTodayInspectionTable(const TodayInspectionTableQuery::Wrapper& query)
{
	//定义一个InspectionPointStatisticQuery
	auto ISquery = InspectionPointStatisticQuery::createShared();
	ISquery->pageIndex = query->pageIndex;
	ISquery->pageSize = query->pageSize;
	ISquery->startDate = query->todayDate;
	ISquery->deadline = query->todayDate;
	ISquery->community_id = query->community_id;

	// 1. 获取分组数据
	InspectionPointStatisticService service;
	auto exportData = service.listAllExport(ISquery);

	// 2. 生成Excel文件
	auto buff = ExcelComponent().writeVectorToBuff("inspection_stats",
		[exportData](ExcelComponent* ex) {
			// 设置多语言表头
			ex->addHeader({
				ZH_WORDS_GETTER("inspection-report.field.point-id"),
				ZH_WORDS_GETTER("inspection-report.field.master-name"),
				ZH_WORDS_GETTER("inspection-report.field.master-inspected"),
				ZH_WORDS_GETTER("inspection-report.field.master-uninspection")
				});

			// 动态列结构处理
			int row = 2;
			for (auto& point : *exportData) {
				// 第一列：巡检点名称
				ex->setCellValue(row, 1, point->inspectionPointName);

				// 动态写入职工数据
				int col = 2;
				for (auto& staff : *point->staffs) {
					// 1. 职工姓名直接传递（已经是String类型）
					ex->setCellValue(row, col++, staff->staffName);
					// 2. 整数类型转换为字符串
					ex->setCellValue(row, col++,
						std::to_string(*staff->inspectEd));
					ex->setCellValue(row, col++,
						std::to_string(*staff->unInspection));
				}
				ex->setRowProperties(row++);
			}
		});

	// 3. 构建响应
	auto response = createResponse(Status::CODE_200,
		String(reinterpret_cast<const char*>(buff.data()), buff.size()));

	// 4. 设置下载头
	std::string filename = "rp-TodayInspectionTable- " + SimpleDateTimeFormat::format("%Y%m%d") + ".xlsx";
	response->putHeader("Content-Disposition", "attachment; filename=" + filename);
	response->putHeader(Header::CONTENT_TYPE, "application/vnd.openxmlformats-officedocument.spreadsheetml.sheet");

	return response;
}