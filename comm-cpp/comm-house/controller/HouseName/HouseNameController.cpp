#include "stdafx.h"
#include "HouseNameController.h"
#include "../../service/HouseName/HouseNameService.h"

HouseNamePageJsonVO::Wrapper HouseNameController::execQueryHouseNameList(const HouseNameQuery::Wrapper& query)
{
    // 定义一个Service
    HouseNameService service;
    // 查询数据
    auto result = service.listAll(query);
    // 响应结果
    auto jvo = HouseNamePageJsonVO::createShared();
    jvo->success(result);
    return jvo;
}