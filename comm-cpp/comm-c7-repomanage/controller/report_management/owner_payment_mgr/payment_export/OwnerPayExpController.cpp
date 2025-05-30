#include "stdafx.h"
#include "OwnerPayExpController.h"
#include "../../../../service/report_management/owner_payment/OwnerPaymentService.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> OwnerPaymentExpController::execExport(const OwnerPaymentQuery::Wrapper& userQuery)
{
	// 定义一个Service
	OwnerPaymentService service;
	// 查询数据
	auto result = service.listOwnerPayment(userQuery);

	// 将数据写入到Excel中
	auto buff = ExcelComponent().writeVectorToBuff("ownerPayment",
		[result](ExcelComponent* ex) {
			// 写入表头
			ex->addHeader({
				ZH_WORDS_GETTER("owner-payment-export.field.fileName") ,
				ZH_WORDS_GETTER("owner-payment-export.field.fileType") ,
				ZH_WORDS_GETTER("owner-payment-export.field.downloadUserName") ,
				ZH_WORDS_GETTER("owner-payment-export.field.createTime") ,
				ZH_WORDS_GETTER("owner-payment-export.field.statusCd") ,
				ZH_WORDS_GETTER("owner-payment-export.field.remark")
				});
			// 写入数据
			int row = 2;
			int col = 1;
			//for (auto& item : *(result->rows.get())) {  //添加引用
			//	col = 1;
			//	ex->setCellValue(row, col++, item->id);
			//	ex->setCellValue(row, col++, item->name);
			//	ex->setCellValue(row, col++, std::to_string(item->age));
			//	ex->setCellValue(row, col, item->sex);
			//	ex->setRowProperties(row++);
			//}
		});

	// 组装下发数据
	const char* charData = reinterpret_cast<const char*>(buff.data());
	auto fstring = String(charData, buff.size());

	//// 创建响应头
	auto response = createResponse(Status::CODE_200, fstring);

	//// 设置响应头信息
	std::string filename = "rp-onwer-payment-" + SimpleDateTimeFormat::format() + ".xlsx";
	response->putHeader("Content-Disposition", "attachment; filename=" + filename);
	response->putHeader(Header::CONTENT_TYPE, " application/vnd.openxmlformats-officedocument.spreadsheetml.sheet");

	// //影响成功结果
	return response;
	//return std::shared_ptr<OutgoingResponse>();
}
