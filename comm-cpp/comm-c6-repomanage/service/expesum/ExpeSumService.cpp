#include "stdafx.h"
#include "ExpesumService.h"
#include "../../dao/expesum/ExpesumDAO.h"
#include "id/UuidFacade.h"
#include "domain/dto/expesum/ExpeSumDTO.h"
#include "domain/do/expesum/ExpeSumDO.h"

//------------------------ 楼栋费率服务实现 ------------------------
BuildingRatePageDTO::Wrapper BuildingRateService::listByPage(
    const BuildingRateQuery::Wrapper& query)
{
    // 构建返回对象
    auto pages = BuildingRatePageDTO::createShared();
    pages->pageIndex = query->pageIndex;
    pages->pageSize = query->pageSize;

    // 查询数据总条数
    BuildingRateDAO dao;


    pages->calcPages();
    list<BuildingRateDO> result = dao.selectByPage(query);
    // 将DO转换成DTO
    for (BuildingRateDO sub : result)
    {
        auto dto = BuildingRateDTO::createShared();
        ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, curReceivableFee, CurReceivableFee, curReceivedFee, CurReceivedFee, rateValue, RateValue);


        // ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, qunuan, Qunuan, weixiu, Weixiu, fuwu, Fuwu, qita, Qita, shuifei, Shuifei, dianfei, Dianfei, zujin, Zujin, gongtan, Gongtan);

        pages->addData(dto);
    }
    return pages;
}

//BuildingRateDTO::Wrapper BuildingRateService::getBuildingRateById(
// oatpp::String buildingId)
//{
//    BuildingRateDAO dao;
//    auto res = dao.selectById(buildingId);
//    if (!res) return nullptr;
//
//    auto dto = BuildingRateDTO::createShared();
//    ZO_STAR_DOMAIN_DO_TO_DTO(dto, res,
//        buildingId, BuildingId,
//        paymentRate, PaymentRate);
//    return dto;
//}
//
//oatpp::Boolean BuildingRateService::updateBuildingRates(
//    const List<BuildingRateDTO::Wrapper>& dtos)
//{
//    
//
//        // 批量更新（网页4的事务控制）
//        for (const auto& dto : *dtos) {
//            BuildingRateDO data;
//            ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,
//                buildingId, BuildingId,
//                paymentRate, PaymentRate);
//            dao.update(data);
//        }
//        
//        return true;
//    
//   
//        OATPP_LOGE("BuildingRate", "批量更新失败");
//        return false;
//    
//}
//
//oatpp::Boolean BuildingRateService::removeBuildingRates(
//    const oatpp::List<oatpp::String>& buildingIds)
//{
//    BuildingRateDAO dao;
//    try {
//        // 级联删除（网页13的Wrapper方法）
//        return dao.deleteBatch(buildingIds);
//    }
//    catch (const std::exception& e) {
//        OATPP_LOGE("BuildingRate", "删除失败: %s", e.what());
//        return false;
//    }
//}
//
//------------------------ 费用项费率服务实现 ------------------------
FeeItemRatePageDTO::Wrapper FeeItemRateService::listByPage(
    const FeeItemRateQuery::Wrapper& query)
{
    // 构建返回对象
    auto pages = FeeItemRatePageDTO::createShared();
    pages->pageIndex = query->pageIndex;
    pages->pageSize = query->pageSize;

    // 查询数据总条数
    FeeItemRateDAO dao;


    pages->calcPages();
    list<FeeItemRateDO> result = dao.selectByPage(query);
    // 将DO转换成DTO
    for (FeeItemRateDO sub : result)
    {
        auto dto = FeeItemRateDTO::createShared();
        ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, curReceivableFee, CurReceivableFee, curReceivedFee, CurReceivedFee, itemRate, ItemRate);


        // ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, qunuan, Qunuan, weixiu, Weixiu, fuwu, Fuwu, qita, Qita, shuifei, Shuifei, dianfei, Dianfei, zujin, Zujin, gongtan, Gongtan);

        pages->addData(dto);
    }
    return pages;
}

//oatpp::Boolean FeeItemRateService::updateFeeItems(
//    const List<FeeItemRateDTO::Wrapper>& dtos)
//{
//    try {
//        FeeItemRateDAO dao;
//        std::vector<FeeItemRateDO> batchData;
//
//        // 数据转换（网页16的Wrapper方法）
//        for (const auto& dto : *dtos) {
//            FeeItemRateDO data;
//            ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,
//                feeType, FeeType,
//                paymentRate, PaymentRate);
//            batchData.push_back(data);
//        }
//        return dao.batchUpdate(batchData);
//    }
//    catch (...) {
//        OATPP_LOGE("FeeItem", "批量更新异常");
//        return false;
//    }
//}
//
//oatpp::Boolean FeeItemRateService::removeFeeItems(
//    const FeeItemRateQuery::Wrapper& query)
//{
//    // 复合条件删除（网页6的WebService参数处理）
//    FeeItemRateDAO dao;
//    return dao.deleteByCondition(query);
//}


/*          费用汇总-2          */
ExpeSumDTO::Wrapper ExpeSumService::listAll(const ExpeSumQuery::Wrapper& query)
{
    // 构建返回对象
    auto dto = ExpeSumDTO::createShared();

    // 创建 DAO 实例
    TotalRoomCountDAO totalRoomCountDAO;
    FeeRoomCountDAO feeRoomCountDAO;
    OweRoomCountDAO oweRoomCountDAO;
    HisOweFeeDAO hisOweFeeDAO;
    CurOweFeeDAO curOweFeeDAO;
    CurReceivableFeeDAO curReceivableFeeDAO;
    CurReceivedFeeDAO curReceivedFeeDAO;
    HisReceivedFeeDAO hisReceivedFeeDAO;
    PreReceivedFeeDAO preReceivedFeeDAO;

    // 调用 DAO 方法并填充 DTO
    dto->totalRoomCount = totalRoomCountDAO.selectTotalRoomCount(query);
    dto->feeRoomCount = feeRoomCountDAO.selectFeeRoomCount(query);
    dto->oweRoomCount = oweRoomCountDAO.selectOweRoomCount(query);
    dto->hisOweFee = hisOweFeeDAO.selectHisOweFee(query);
    dto->curOweFee = curOweFeeDAO.selectCurOweFee(query);
    dto->curReceivableFee = curReceivableFeeDAO.selectCurReceivableFee(query);
    dto->curReceivedFee = curReceivedFeeDAO.selectCurReceivedFee(query);
    dto->hisReceivedFee = hisReceivedFeeDAO.selectHisReceivedFee(query);
    dto->preReceivedFee = preReceivedFeeDAO.selectPreReceivedFee(query);

    return dto;
}