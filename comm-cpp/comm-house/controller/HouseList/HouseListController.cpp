#include "HouseListController.h"
#include "domain/dto/HouseList/HouseListDTO.h"

oatpp::Object<dto::HouseListResponseDTO> HouseListController::execGetHouseList(
    const String& houseCode,
    const Int32& status,
    const String& buildingUnit,
    const UInt32& page,
    const UInt32& pageSize)
{
    auto result = dto::HouseListResponseDTO::createShared();
    auto items = oatpp::List<oatpp::Object<dto::HouseListItemDTO>>::createShared();

    // 模拟数据 - 实际应从数据库获取
    auto house1 = dto::HouseListItemDTO::createShared();
    house1->houseCode = "2-1-1";
    house1->status = dto::HouseStatus::OCCUPIED; // 已入住
    house1->memberCount = 0;
    house1->vehicleCount = 3;
    house1->houseCount = 1;
    house1->complaintCount = 0;
    items->push_back(house1);

    // 可以添加更多模拟数据...

    // 简单分页逻辑
    result->data = items;
    result->total = items->size();
    result->page = page;
    result->pageSize = pageSize;

    return result;
}