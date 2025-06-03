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
    //FeeItemRateService service;

    //// 参数校验（维度类型有效性）
    //if (query->dimensionType < 1 || query->dimensionType > 2) {
    //    auto jvo = FeeItemRatePageJsonVO::createShared();
    //    jvo->init(nullptr, RS_PARAMS_INVALID);
    //    return jvo;
    //}

    //// 执行多维度统计查询
    //auto result = service.analyzeFeeItems(
    //    query->feeTypes,
    //    static_cast<DimensionType>(query->dimensionType),
    //    query->includeHistoryDebt,
    //    query->pageIndex,
    //    query->pageSize
    //);

    //// 响应结果封装
    //auto jvo = FeeItemRatePageJsonVO::createShared();
    //jvo->success(result);
    return {};
}


///////////////
ExpeSumJsonVO::Wrapper ExpeSumController::execQueryExpeSum(const ExpeSumQuery::Wrapper& query) {
    return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpeSumController::execExport(const ExpeSumQuery::Wrapper& query)
{
    return {};
}
