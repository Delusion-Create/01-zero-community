/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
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
#include "IntoHouseService.h"
#include "../../dao/OwnerInfo/IntoHouseDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

std::string IntoHouseService::saveData(const IntoHouseAddDTO::Wrapper& dto) {
	// 组装DO数据
	BuildingOwnerRoomRelDO data;
	//ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Owner_id, owner_id, Room_id, room_id, User_id, user_id, Remark, remark, End_time, end_time);
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Owner_id, owner_id, Room_id, room_id, User_id, user_id, Remark, remark);
	// 生成关系ID(主键)
	UuidFacade uf;
	data.setRel_id("123131");
	// 业务id
	data.setB_id("16615");
	// 设置业务状态
	data.setState("2");
	// 设置创建时间
	data.setCreate_time(SimpleDateTimeFormat::format("%Y-%m-%d %H:%M:%S"));
	// 数据状态
	data.setStatus_cd("0");
	// 设置起租时间
	data.setStart_time(SimpleDateTimeFormat::format("%Y-%m-%d %H:%M:%S"));
	// 设置结束时间
	data.setEnd_time(SimpleDateTimeFormat::format("%Y-%m-%d %H:%M:%S"));

	// 执行数据添加
	IntoHouseDAO dao;
	return dao.insert(data) == 1 ? data.getRel_id() : "";
}
