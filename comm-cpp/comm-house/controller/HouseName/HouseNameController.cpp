#include "HouseNameController.h"
#include "domain/dto/HouseName/HouseNameDTO.h"

oatpp::Object<dto::HouseNameListDTO> HouseNameController::execGetHouseNameList() {
    auto result = dto::HouseNameListDTO::createShared();

    auto house1 = dto::HouseNameDTO::createShared();

    house1->houseId = "1001";       // 使用修改后的字段名
    house1->houseName = "阳光花园1栋101室";
    house1->address = "北京市朝阳区阳光路1号";

    auto house2 = dto::HouseNameDTO::createShared();
    house2->houseId = "1002";
    house2->houseName = "阳光花园1栋102室";
    house2->address = "北京市朝阳区阳光路1号";

    result->items->push_back(house1); // 使用items
    result->items->push_back(house2);

    return result;
}
