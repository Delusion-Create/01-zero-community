#pragma once
#include "domain/vo/HouseName/HouseNameVO.h"
#include "domain/query/HouseName/HouseNameQuery.h"
#include "domain/dto/HouseName/HouseNameDTO.h"

/**
 * 房屋服务实现
 */
class HouseNameService
{
public:
    // 分页查询所有房屋数据
    HouseNamePageDTO::Wrapper listAll(const HouseNameQuery::Wrapper& query);
    // 通过ID查询单个房屋数据
    HouseNameDTO::Wrapper getById(std::string id);
};