/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 10:58:42

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#include "stdafx.h"
#include "PrintInfoController.h"
#include "../../service/PrintInfo/PrintInfoService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "PdfComponent.h"
#include "SimpleDateTimeFormat.h"

//std::shared_ptr <oatpp::web::server::api::ApiController::OutgoingResponse> PrintInfoController::execExportPrintRpt(const PrintInfoQuery::Wrapper& query) {
//
//}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> PrintInfoController::execExportPrintSlip(const PrintInfoQuery::Wrapper& query) {
	// 定义一个service
	PrintInfoService service;
	// 获取分页结果
	auto result = service.listAll(query);

	// 注册渲染模板
	PdfComponent::registerTplRender("prestore_fee", [](YAML::Node* node, PdfComponent* pdf, void* realData) {
		// 创建一个A4大小的 横向显示的页面
		auto page = pdf->getNewPage(HPDF_PageSizes::HPDF_PAGE_SIZE_A4, HPDF_PageDirection::HPDF_PAGE_LANDSCAPE);

		// 渲染静态标题
		auto top = (*node)["Slip"]["top"];
		pdf->drawTextCenterH(top["title"].as<std::string>(), top["y"].as<int>(), page);

		// 设置当前页面的字体大小
		pdf->setCurrPageFontSize(10);
		// 读取content数据
		auto content = (*node)["Slip"]["content"].as<std::vector<std::string>>();
		int starty = 550;
		
		auto dto = static_cast<PrintInfoPageDTO::Wrapper*>(realData);
		for (auto item : *(*dto)->rows) {
			auto x = item->ar_id;
			auto y = item->create_time;
			auto q = item->prime_rate;
			pdf->drawText(content[0], 0, starty, page);
			starty -= 15;
			pdf->drawText(content[1] + item->ar_id, 5, starty, page);		// 单号
			starty -= 15;
			pdf->drawText(content[2] + item->create_time, 5, starty, page);	// 时间
			starty -= 15;
			pdf->drawText(content[3], 0, starty, page);
			starty -= 15;
			pdf->drawText(content[4] + item->acct_name, 5, starty, page);	// 账户名称
			starty -= 15;
			pdf->drawText(content[5] + item->acct_type, 5, starty, page);	// 账户类型
			starty -= 15;
			pdf->drawText(content[6] + item->owner_name, 5, starty, page);	// 业主
			starty -= 15;
			pdf->drawText(content[7] + item->receivable_amount, 5, starty, page);		// 预存金额
			starty -= 15;
			pdf->drawText(content[8] + item->prime_rate, 5, starty, page);	// 预存方式
			starty -= 15;
			pdf->drawText(content[9] + item->received_amount, 5, starty, page);	// 当前金额
			starty -= 15;
			pdf->drawText(content[10] + item->remark, 5, starty, page);		// 备注
			starty -= 15;			
			pdf->drawText(content[11], 0, starty, page);
			starty -= 15;
			pdf->drawText(content[12] + item->amount, 5, starty, page);		// 总计
			starty -= 15;
			pdf->drawText(content[13] + item->page_name, 5, starty, page);	// 开票人
			starty -= 15;
			pdf->drawText(content[14], 0, starty, page);
			starty -= 15;
		}

		//std::string ctx = static_cast<std::string*>(realData)->c_str();
		//pdf->drawTextCenterH(ctx, starty);
		});

	// 测试绘制
	PdfComponent pdf;
	//auto content = ZH_WORDS_GETTER("pdf.content");
	pdf.drawWithTemplate("tpl/test.yaml", "prestore_fee", &result);
	// 保存到文件
	pdf.saveDocToFile("pdf-tpl.pdf");

	// 读取生成的 PDF 文件内容
	auto file = oatpp::String::loadFromFile("pdf-tpl.pdf");
	if (!file || file->empty()) {
		return createResponse(Status::CODE_404, "PDF文件未生成");
	}
	// 返回 PDF 文件内容作为响应
	auto response = createResponse(Status::CODE_200, file);
	response->putHeader("Content-Type", "application/pdf");
	response->putHeader("Content-Disposition", "attachment; filename=\"report.pdf\"");
	return response;
}

