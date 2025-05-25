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

HouseDTO::Wrapper HouseService::getHouseByroom_id(const std::string& room_id)
{
    // 查询数据
    HouseDAO dao;
    auto res = dao.selectByroomId(room_id);

    // 没有查询到数据
    if (!res)
        return nullptr;

    // 查询到数据转换成DTO
    auto dto = HouseDTO::createShared();
    ZO_STAR_DOMAIN_DO_TO_DTO_1(dto,res,room_id, RoomId,room_num, RoomNum,unit_id, UnitId,layer, Layer,section, Section,apartment, Apartment,built_up_area, BuiltUpArea,state, State);
    return dto;
}

string HouseService::saveData(const HouseAddDTO::Wrapper& dto)
{
    // 组装DO数据
    HouseDO data;
    // 移除 RoomId 映射，确保 roomId 由服务端生成
    ZO_STAR_DOMAIN_DTO_TO_DO(
        data, dto,
       // RoomId, room_id,
        BId, b_id,
        RoomNum, room_num,          // 房屋编号（必填）
        UnitId, unit_id,            // 单元ID（必填）
        Layer, layer,              // 层数（必填）
        Section, section,          // 室（非必填）
        Apartment, apartment,      // 户型（必填）
        BuiltUpArea, built_up_area,  // 建筑面积（必填）
        FeeCoefficient, fee_coefficient, // 算费系数（默认值 1.0）
        Remark, remark,  
        //CreateTime,create_time,
        State, state,              // 房屋状态（必填）
        RoomType, room_type,        // 房屋类型（必填）
        RoomArea, room_area                 // 业务ID（非必填）   
                   
    );
    // 生成ID
    UuidFacade uf;
    data.setRoomId(uf.genUuid());
    // 设置创建人
    //data.setCreateBy(dto->getPayload()->getUsername());
    // 设置创建时间
    data.setCreateTime(SimpleDateTimeFormat::format());
    // 执行数据添加
    HouseDAO dao;
    return dao.insert(data) == 1 ? data.getRoomId() : "";
 
}

//bool HouseService::updateData(const HouseDTO::Wrapper& dto)
//{
//    // 组装DO数据
//    HouseDO data;
//    ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Name, name, Sex, sex, Age, age, Id, id);
//    // 设置修改人
//    data.setUpdateBy(dto->getPayload()->getUsername());
//    // 设置修改时间
//    data.setUpdateTime(SimpleDateTimeFormat::format());
//    // 执行数据修改
//    HouseDAO dao;
//    return dao.update(data) == 1;
//}

bool HouseService::removeHouse(const oatpp::List<oatpp::String>& room_id)
{
    HouseDAO dao;
    // 开启事务
    dao.getSqlSession()->beginTransaction();
    // 循环删除
    int rows = 0;
    for (auto one : *room_id.get())
    {
        rows += dao.deleteByroomId(one.getValue({}));
    }
    // 判断是否全部删除成功
    if (rows == room_id->size()) {
        // 提交事务
        dao.getSqlSession()->commitTransaction();
        return true;
    }
    // 回滚事务
    dao.getSqlSession()->rollbackTransaction();
    return false;

}
