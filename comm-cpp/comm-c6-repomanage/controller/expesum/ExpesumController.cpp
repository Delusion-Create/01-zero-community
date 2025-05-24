#include"stdafx.h"
#include "ExpesumController.h"
//============== 楼栋收费率分页查询实现 ==============
BuildingRatePageJsonVO::Wrapper FeeRateController::execQueryBuildingRates(const BuildingRateQuery::Wrapper& query)
{
    // 创建服务实例
    //BuildingRateService service;

    //// 参数预处理（示例：拆分周期范围）
    //auto [startPeriod, endPeriod] = parsePeriodRange(query->periodRange);

    //// 执行分页查询（带多楼栋筛选）
    //auto result = service.listBuildingRates(
    //    query->buildingIds,
    //    startPeriod,
    //    endPeriod,
    //    query->minPaymentRate,
    //    query->pageIndex,
    //    query->pageSize
    //);

    //// 封装响应结果
    //auto jvo = BuildingRatePageJsonVO::createShared();
    //jvo->success(result);
    return {};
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
