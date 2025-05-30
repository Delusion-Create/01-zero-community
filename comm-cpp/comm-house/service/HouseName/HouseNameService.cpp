#include "stdafx.h"
#include "HouseNameService.h"
#include "../../dao/HouseName/HouseNameDAO.h"

HouseNamePageDTO::Wrapper HouseNameService::listAll(const HouseNameQuery::Wrapper& query)
{
    // 构建返回对象
    auto pages = HouseNamePageDTO::createShared();
    pages->pageIndex = query->pageIndex;
    pages->pageSize = query->pageSize;

    // 查询数据总条数
    HouseNameDAO dao;
    uint64_t count = dao.count(query);
    if (count <= 0)
    {
        return pages;
    }

    // 分页查询数据
    pages->total = count;
    pages->calcPages();
    list<HouseNameDO> result = dao.selectWithPage(query);

    // 将DO转换成DTO
    for (HouseNameDO sub : result)
    {
        auto dto = HouseNameDTO::createShared();
        ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub,
            id, Id,
            buildingNo, BuildingNo,
            unitNo, UnitNo,
            houseName, HouseName,
            ownerName, OwnerName);
        pages->addData(dto);
    }
    return pages;
}

HouseNameDTO::Wrapper HouseNameService::getById(std::string id)
{
    // 查询数据
    HouseNameDAO dao;
    auto res = dao.selectById(id);

    // 没有查询到数据
    if (!res)
        return nullptr;

    // 查询到数据转换成DTO
    auto dto = HouseNameDTO::createShared();
    ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res,
        id, Id,
        buildingNo, BuildingNo,
        unitNo, UnitNo,
        houseName, HouseName,
        ownerName, OwnerName);
    return dto;
}