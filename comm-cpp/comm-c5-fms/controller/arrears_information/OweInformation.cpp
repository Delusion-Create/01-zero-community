#include "OweInformation.h"
#include "stdafx.h"
#include "../../service/arrears_information/OweInformationService.h"
#include "OweInformation.h"

#include "../../../lib-common/include/ExcelComponent.h"
#include <iostream>


#define TEST_EXCEL_FN "./public/excel/1.xlsx"
#define TEST_EXCEL_SN ZH_WORDS_GETTER("excel.sheet.s1")

//导出欠费报表
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> OweInformationController::downloadOweInformation(const String& filename)
{
	// 构建文件全路径
	std::string fullPath = "public/static/" + URIUtil::urlDecode(filename.getValue(""));

	// 读取文件
	GoodsService service;


	std::vector<std::vector<std::string>> data;
	std::vector<std::vector<std::string>> DB;
	DB = service.getVectorData();
	std::string info1 = ZH_WORDS_GETTER("goods.download.info1");
	std::string info2 = ZH_WORDS_GETTER("goods.download.info2");
	std::string info3 = ZH_WORDS_GETTER("goods.download.info3");
	std::string info4 = ZH_WORDS_GETTER("goods.download.info4");
	std::string info5 = ZH_WORDS_GETTER("goods.download.info5");

	std::vector<std::string> infoVec{ info1,info2,info3,info4,info5 };
	stringstream ss;
	// 名称
	data.push_back(infoVec);
	for (int i = 0; i < DB.size(); i++)
	{
		std::vector<std::string> row;
		for (int j = 0; j < 5; j++)
		{
			ss.clear();
			ss << DB[i][j];
			row.push_back(ss.str());
			ss.str("");
		}
		data.push_back(row);
	}


	std::string fileName = TEST_EXCEL_FN;
	std::string sheetName = TEST_EXCEL_SN;


	// 将Excel数据导出到String中
	ExcelComponent excel;
	auto buff = excel.writeVectorToBuff(ZH_WORDS_GETTER("file.field.filename"), data);
	const char* tsData = reinterpret_cast<const char*>(buff.data());
	auto fstring = String(tsData, buff.size());


	// 判断是否读取成功
	if (!fstring)
	{
		std::cerr << "Failed to open file: " << std::strerror(errno) << std::endl;
		return createResponse(Status::CODE_404, "File Not Found");
	}

	// 创建响应头
	auto response = createResponse(Status::CODE_200, fstring);

	// 设置响应头信息
	response->putHeader("Content-Disposition", "attachment; filename=" + filename.getValue(""));

	// 影响成功结果
	return response;
}




CombineOweInformationJsonVO::Wrapper OweInformationController::execOweQuery(const OweInformationQuery::Wrapper& query)
{
	auto resjvo = CombineOweInformationJsonVO::createShared();;
	return resjvo;
}