#include"stdafx.h"
#include "ExpesumController.h"
#include "../../service/expesum/ExpeSumService.h"
//============== 楼栋收费率分页查询实现 ==============
BuildingRatePageJsonVO::Wrapper FeeRateController::execQueryBuildingRates(const BuildingRateQuery::Wrapper& query)
{

    // 定义一个Service
    BuildingRateService service;
    // 查询数据
    auto result = service.listByPage(query);
    // 响应结果
    auto jvo = BuildingRatePageJsonVO::createShared();
    jvo->success(result);
    return jvo;

}

//============== 费用项收费率分页查询实现 ==============
FeeItemRatePageJsonVO::Wrapper FeeRateController::execQueryFeeItemRates(const FeeItemRateQuery::Wrapper& query)
{
    // 定义一个Service
    FeeItemRateService service;
    // 查询数据
    auto result = service.listByPage(query);
    // 响应结果
    auto jvo = FeeItemRatePageJsonVO::createShared();
    jvo->success(result);
    return jvo;
}


/*           费用汇总-2         */
ExpeSumJsonVO::Wrapper ExpeSumController::execQueryExpeSum(const ExpeSumQuery::Wrapper& query) {
    return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpeSumController::execExport(const ExpeSumQuery::Wrapper& query)
{
    return {};
}
