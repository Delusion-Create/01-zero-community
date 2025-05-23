#include "stdafx.h"
#include "UnrepairController.h"
#include "../../../arch-demo/service/sample/SampleService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"


// 分页查询报修未完成数据
UnrepairPageJsonVO::Wrapper UnrepairController::execQueryAll(const UnrepairQuery::Wrapper& query) {
	return {};
}
// 导出报修未完成数据
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> UnrepairController::execExportAll(const UnrepairQuery::Wrapper& query)
{
	// 返回一个简单的 200 OK 响应，内容可根据实际需求调整
	return createResponse(Status::CODE_200, "Export is void");
}

