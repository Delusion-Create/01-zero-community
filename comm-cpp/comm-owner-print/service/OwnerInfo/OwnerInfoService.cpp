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
#include "OwnerInfoService.h"
#include "../../dao/OwnerInfo/OwnerInfoDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"
#include "../../../../comm-cpp/lib-common/include/id/SnowFlake.h"

std::string OwnerInfoService::saveData(const OwnerInfoAddDTO::Wrapper& dto) {
	// 组装DO数据
	BuildingOwnerRoomRelDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Owner_id, owner_id, Room_id, room_id, User_id, user_id, Remark, remark);	// remark有问题不填值会失败
	// 关系ID(主键)
	SnowFlake sf(1, 1);
	data.setRel_id(std::to_string(sf.nextId()));
	// 业务id
 	data.setB_id("16611619");
	// 设置业务状态
	data.setState("2002");
	// 设置创建时间
	data.setCreate_time(SimpleDateTimeFormat::format());
	// 数据状态
	data.setStatus_cd("0");
	// 设置起租时间
	data.setStart_time(SimpleDateTimeFormat::format());
	// 设置结束时间			demo里是随机生成的
	data.setEnd_time(SimpleDateTimeFormat::format());

	// 执行数据添加
	OwnerInfoDAO dao;
	return dao.insert(data) == 1 ? data.getRel_id() : "";
}

bool OwnerInfoService::updateData(const OwnerInfoDTO::Wrapper& dto) {
	// 组装DO数据
	BuildingOwnerRoomRelDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Owner_id, owner_id, Room_id, room_id, User_id, user_id, Remark, remark);
	// 业务id
	data.setB_id("16915");
	// 设置业务状态
	data.setState("2003");
	// 数据状态
	data.setStatus_cd("1");
	// 设置结束时间
	data.setEnd_time(SimpleDateTimeFormat::format());
	OwnerInfoDAO dao;
	return dao.update(data) == 1;
}

// 删除数据
bool OwnerInfoService::removeData(const oatpp::List<oatpp::String>& ids)
{
	OwnerInfoDAO dao;
	// 开启事务
	dao.getSqlSession()->beginTransaction();
	// 循环删除
	int rows = 0;
	for (auto one : *ids.get()) {
		rows += dao.deleteById(one.getValue({}));
	}
	// 判断是否全部删除成功
	if (rows == ids->size()) {
		// 提交十五
		dao.getSqlSession()->commitTransaction();
		return true;
	}
	// 回滚事务
	dao.getSqlSession()->rollbackTransaction();
}