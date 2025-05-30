/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 14:26:52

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
#include "TaskDetailDAO.h"
#include "TaskDetailMapper.h"
#include <sstream>

PtrTaskDetailGetDO TaskDetailDAO::selectById(std::string id)
{
	string sql = "SELECT repair_id,repair_type,repair_name,tel,repair_obj_name,appointment_time,state,context,create_time FROM r_repair_pool WHERE `repair_id`=?";
	PtrTaskDetailGetMapper mapper;
	return sqlSession->executeQueryOne<PtrTaskDetailGetDO>(sql, mapper, "%s", id);
}
