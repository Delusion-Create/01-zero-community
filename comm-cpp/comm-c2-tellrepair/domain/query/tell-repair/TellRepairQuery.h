#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:36:29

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
#ifndef _TELL_REPAIR_QUERY_
#define _TELL_REPAIR_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页查询对象
 */
class TellRepairQuery : public PageQuery
{
	DTO_INIT(TellRepairQuery, PageQuery);

    // 工单编号
    DTO_FIELD(String, repair_id);
    DTO_FIELD_INFO(repair_id) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.repair_id");
    }

    // 位置
    DTO_FIELD(UInt64, community_id);
    DTO_FIELD_INFO(community_id) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.community_id");
    }

    // 报修类型
    DTO_FIELD(UInt64, repair_obj_type);
    DTO_FIELD_INFO(repair_obj_type) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.repair_obj_type");
    }

    // 报修人
    DTO_FIELD(String, repair_name);
    DTO_FIELD_INFO(repair_name) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.repair_name");
    }

    // 联系方式
    DTO_FIELD(String, tel);
    DTO_FIELD_INFO(tel) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.tel");
    }

    // 预约时间
    DTO_FIELD(String, appointment_time);
    DTO_FIELD_INFO(appointment_time) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.appointment_time");
    }

    // 超时时间
    DTO_FIELD(String, overtime_time);
    DTO_FIELD_INFO(overtime_time) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.overtime_time");
    }

    // 提交时间
    DTO_FIELD(String, create_time);
    DTO_FIELD_INFO(create_time) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.create_time");
    }

    DTO_FIELD(UInt64, status_cd);
    DTO_FIELD_INFO(status_cd) {
        info->description = ZH_WORDS_GETTER("tell-repair.field.status_cd");
    }
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TELL_REPAIR_QUERY_