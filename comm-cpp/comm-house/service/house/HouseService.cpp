/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 19:00:00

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
#include "HouseService.h"
#include "../../dao/house/HouseDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

//HousePageDTO::Wrapper HouseService::listHouses(const HouseQuery::Wrapper& query)
//{
//    auto pages = HousePageDTO::createShared();
//    try {
//        // 参数校验
//        if (query->pageIndex < 0 || query->pageSize <= 0) {
//            pages->fail(Status::CODE_400, ZH_WORDS_GETTER("house.validation.page_param_invalid"));
//            return pages;
//        }
//
//        // 查询总记录数
//        uint64_t total = houseDAO.count(query);
//        if (total == 0) {
//            pages->success(0, query->pageIndex, query->pageSize, {});
//            return pages;
//        }
//
//        // 分页查询数据
//        auto result = houseDAO.selectWithPage(query);
//
//        // 转换DO到DTO
//        auto list = oatpp::List<HouseDTO::Wrapper>::createShared();
//        for (auto& houseDO : result) {
//            auto dto = HouseDTO::createShared();
//            ZO_STAR_DOMAIN_DO_TO_DTO(dto, houseDO,
//                roomId, RoomId,
//                roomNum, RoomNum,
//                unitId, UnitId,
//                layer, Layer,
//                builtUpArea, BuiltUpArea);
//            list->push_back(dto);
//        }
//
//        // 构建成功响应
//        pages->success(total, query->pageIndex, query->pageSize, list);
//    }
//    catch (const std::exception& e) {
//        pages->fail(Status::CODE_500, e.what());
//    }
//    return pages;
//}
//
//HouseDTO::Wrapper HouseService::getHouseById(const std::string& roomId)
//{
//    auto dto = HouseDTO::createShared();
//    try {
//        // 参数校验
//        if (roomId.empty()) {
//            dto->fail(Status::CODE_400, ZH_WORDS_GETTER("system.params.empty"));
//            return dto;
//        }
//
//        // 查询数据
//        auto house = houseDAO.selectById(roomId);
//        if (!house) {
//            dto->fail(Status::CODE_404, ZH_WORDS_GETTER("house.operation.query.not_found"));
//            return dto;
//        }
//
//        // 转换DO到DTO
//        ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, house,
//            roomId, RoomId,
//            roomNum, RoomNum,
//            builtUpArea, BuiltUpArea);
//        dto->success(house);
//    }
//    catch (const std::exception& e) {
//        dto->fail(Status::CODE_500, e.what());
//    }
//    return dto;
//}
//
//std::string HouseService::addHouse(const HouseAddDTO::Wrapper& dto)
//{
//    try {
//        // 参数校验
//        if (!dto || dto->roomNum->empty()) {
//            throw ServiceException(Status::CODE_400,
//                ZH_WORDS_GETTER("house.validation.room_num_required"));
//        }
//        if (dto->builtUpArea <= 0) {
//            throw ServiceException(Status::CODE_400,
//                ZH_WORDS_GETTER("house.validation.built_up_area_invalid"));
//        }
//
//        // 组装DO数据
//        HouseDO data;
//        ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,
//            RoomNum, roomNum,
//            UnitId, unitId,
//            Layer, layer,
//            BuiltUpArea, builtUpArea);
//
//        // 生成唯一ID
//        UuidFacade uf;
//        data.setRoomId(uf.genUuid());
//
//        // 设置审计信息
//        data.setCreateBy(dto->getPayload()->getUsername());
//        data.setCreateTime(SimpleDateTimeFormat::format());
//
//        // 执行插入
//        return houseDAO.insert(data) > 0 ? data.getRoomId() : "";
//    }
//    catch (const std::exception& e) {
//        throw ServiceException(Status::CODE_500, e.what());
//    }
//}
//
//bool HouseService::updateHouse(const HouseDTO::Wrapper& dto)
//{
//    try {
//        // 参数校验
//        if (!dto || dto->roomId->empty()) {
//            throw ServiceException(Status::CODE_400,
//                ZH_WORDS_GETTER("house.validation.room_id_required"));
//        }
//
//        // 检查数据存在性
//        auto existing = houseDAO.selectById(dto->roomId);
//        if (!existing) {
//            return false;
//        }
//
//        // 更新字段
//        existing->setRoomNum(dto->roomNum)
//            .setUnitId(dto->unitId)
//            .setBuiltUpArea(dto->builtUpArea)
//            .setStatusCd(dto->statusCd);
//
//        // 设置审计信息
//        existing->setUpdateBy(dto->getPayload()->getUsername());
//        existing->setUpdateTime(SimpleDateTimeFormat::format());
//
//        // 执行更新
//        return houseDAO.update(*existing) > 0;
//    }
//    catch (const std::exception& e) {
//        throw ServiceException(Status::CODE_500, e.what());
//    }
//}

bool HouseService::removeHouse(const oatpp::List<oatpp::String>& ids)
{
    HouseDAO dao;
    // 开启事务
    dao.getSqlSession()->beginTransaction();
    // 循环删除
    int rows = 0;
    for (auto one : *ids.get())
    {
        rows += dao.deleteById(one.getValue({}));
    }
    // 判断是否全部删除成功
    if (rows == ids->size()) {
        // 提交事务
        dao.getSqlSession()->commitTransaction();
        return true;
    }
    // 回滚事务
    dao.getSqlSession()->rollbackTransaction();
    return false;
}
