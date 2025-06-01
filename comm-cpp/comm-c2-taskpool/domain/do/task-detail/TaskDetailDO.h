#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:52:32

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
#ifndef _TASKDETAIL_DO_
#define _TASKDETAIL_DO_
#include "../DoInclude.h"

/**
 * 工单详情数据库实体类
 */
class TaskDetailGetDO
{
    // 工单编号
    CC_SYNTHESIZE(string, repairId, RepairId);
    // 工单类型
    CC_SYNTHESIZE(string, repairType, RepairType);
    // 工单类型文本
    CC_SYNTHESIZE(string, repairTypeTxt, RepairTypeTxt);
    // 报修人
    CC_SYNTHESIZE(string, repairName, RepairName);
    // 联系方式
    CC_SYNTHESIZE(string, tel, Tel);
    // 报修位置名称
    CC_SYNTHESIZE(string, repairObjName, RepairObjName);
    // 预约时间
    CC_SYNTHESIZE(string, appointmentTime, AppointmentTime);
    // 状态
    CC_SYNTHESIZE(string, state, State);
    // 状态文本
    CC_SYNTHESIZE(string, stateTxt, StateTxt);
    // 保修内容
    CC_SYNTHESIZE(string, context, Context);
    // 创建时间
    CC_SYNTHESIZE(string, createTime, CreateTime);

public:
    TaskDetailGetDO()
    {
        repairId = "";
        repairType = "";
        repairTypeTxt = ""; // 初始化 repairTypeTxt
        repairName = "";
        tel = "";
        repairObjName = "";
        appointmentTime = "";
        state = "";
        stateTxt = ""; // 初始化 stateTxt
        context = "";
        createTime = "";
    }
};



// 给 TaskDetailGETDO 智能指针设定一个别名方便使用
typedef std::shared_ptr<TaskDetailGetDO> PtrTaskDetailGetDO;

#endif // !_TASKDETAIL_DO_
