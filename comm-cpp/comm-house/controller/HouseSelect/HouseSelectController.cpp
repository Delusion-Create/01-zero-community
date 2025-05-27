#include "HouseSelectController.h"
#include "domain/dto/HouseSelect/HouseSelectDTO.h"

oatpp::Object<dto::HouseSelectListDTO> HouseSelectController::execGetHouseSelectList(
    const oatpp::String& buildingNo,
    const oatpp::String& unitNo,
    const oatpp::String& roomNo)
{
    auto result = dto::HouseSelectListDTO::createShared();
    auto items = oatpp::List<oatpp::Object<dto::HouseSelectItemDTO>>::createShared();

    // 模拟数据
    auto house1 = dto::HouseSelectItemDTO::createShared();
    house1->houseId = "752025042809950003";
    house1->buildingNo = "2号楼";
    house1->unitNo = "2单元";
    house1->roomNo = "1室";
    house1->floor = 1;
    items->push_back(house1);

    auto house2 = dto::HouseSelectItemDTO::createShared();
    house2->houseId = "752025042702880024";
    house2->buildingNo = "2号楼";
    house2->unitNo = "1单元";
    house2->roomNo = "1室";
    house2->floor = 1;
    items->push_back(house2);

    result->items = items;
    result->total = items->size();

    return result;
}