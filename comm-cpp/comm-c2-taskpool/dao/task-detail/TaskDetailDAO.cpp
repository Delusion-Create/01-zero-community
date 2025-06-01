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
	string sql = R"(
		SELECT 
			rp.repair_id,
			rp.repair_type,
			(SELECT name FROM t_dict WHERE table_name = 'r_repair_pool' AND table_columns = 'repair_type' AND status_cd = rp.repair_type) AS repair_type_txt,
			rp.repair_name,
			rp.tel,
			rp.repair_obj_name,
			rp.appointment_time,
			rp.state,
			(SELECT name FROM t_dict WHERE table_name = 'r_repair_pool' AND table_columns = 'state' AND status_cd = rp.state) AS state_txt,
			rp.context,
			rp.create_time
		FROM r_repair_pool rp
		WHERE rp.repair_id = ?
	)";
	PtrTaskDetailGetMapper mapper;
	return sqlSession->executeQueryOne<PtrTaskDetailGetDO>(sql, mapper, "%s", id);
}


