#include "HouseDetailController.h"
#include "domain/dto/HouseDetail/HouseDetailDTO.h"

oatpp::Object<dto::HouseDetailDTO> HouseDetailController::execGetHouseDetail(const String& houseId) {
    auto result = dto::HouseDetailDTO::createShared();

    /*
    // 模拟数据 - 实际应从数据库获取
    if (houseId == "2-1-1") {
        result->houseId = "2-1-1";
        result->houseName = "2-1-1";
        result->floor = 1;
        result->ownerName = "火炬";
        result->contactPhone = "13811111111";
        result->houseType = "住宅";
        result->buildingArea = 212.00;
        result->indoorArea = 121.00;
        result->rentPrice = 0.00;
        result->status = "已入住";
        result->checkInDate = "2025-04-28 00:00:00";

        // 添加费用项
        auto fees = oatpp::List<oatpp::Object<dto::HouseFeeDTO>>::createShared();

        auto fee1 = dto::HouseFeeDTO::createShared();
        fee1->feeName = "物业管理费";
        fee1->amount = 500.00;
        fee1->paymentDate = "2025-05-01";
        fees->push_back(fee1);

        auto fee2 = dto::HouseFeeDTO::createShared();
        fee2->feeName = "水电费";
        fee2->amount = 320.50;
        fee2->paymentDate = "2025-05-10";
        fees->push_back(fee2);

        result->fees = fees;

        return result;
    }
    */
    return nullptr; // 未找到返回空指针
}