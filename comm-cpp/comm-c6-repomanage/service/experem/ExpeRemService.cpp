/*
 Copyright Zero One Star. All rights reserved.

 @Author: mlg
 @Date: 2022/10/25 11:13:11

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

      https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#include "stdafx.h"
#include "ExpeRemService.h"
#include "../../dao/experem/ExpeRemDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

ExpeRemPageDTO::Wrapper ExpeRemService::listAll(const ExpeRemQuery::Wrapper& query)
{
    // 创建分页对象
    auto pages = ExpeRemPageDTO::createShared();
    pages->pageIndex = query->pageIndex;
    pages->pageSize = query->pageSize;

    // 查询经验移除相关数据总数
    ExpeRemDAO dao;
    uint64_t count = dao.count(query);
    if (count <= 0)
    {
        return pages;
    }

    // 分页查询经验移除相关数据
    pages->total = count;
    pages->calcPages();
    std::list<ExpeRemDO> result = dao.selectWithPage(query);
    // 将 DO 对象转换为 DTO 对象
    for (ExpeRemDO sub : result)
    {
        auto dto = ExpeRemDTO::createShared();
        ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub,
            objName, ObjName,
            feeName, FeeName,
            startTime, StartTime,
            endTime, EndTime);
        pages->addData(dto);
    }
    return pages;
}

ExpeRemDTO::Wrapper ExpeRemService::getById(std::string id)
{
    // 查询经验移除相关数据
    ExpeRemDAO dao;
    auto res = dao.selectById(id);

    // 未查询到数据
    if (!res)
        return nullptr;

    // 将查询结果转换为 DTO 对象
    auto dto = ExpeRemDTO::createShared();
    ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res,
        objName, ObjName,
        feeName, FeeName,
        startTime, StartTime,
        endTime, EndTime);
    return dto;
}

//std::string ExpeRemService::saveData(const ExpeRemAddDTO::Wrapper& dto)
//{
//    // 封装 DO 对象
//    ExpeRemDO data;
//    ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,
//        feeName, feeName,
//        objName, objName,
//        link, link,
//        ownerName, ownerName,
//        startTime, startTime,
//        endTime, endTime,
//        payerObjType, payerObjType);
//    // 生成 ID
//    UuidFacade uf;
//    data.setFeeId(uf.genUuid());
//    // 设置创建人
//    data.setCreateBy(dto->getPayload()->getUsername());
//    // 设置创建时间
//    data.setCreateTime(SimpleDateTimeFormat::format());
//    // 执行插入操作
//    ExpeRemDAO dao;
//    return dao.insert(data) == 1 ? data.getFeeId() : "";
//}