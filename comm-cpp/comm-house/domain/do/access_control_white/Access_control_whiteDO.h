#pragma once

#ifndef _ACCESS_CONTROL_WHITE_DO_
#define _ACCESS_CONTROL_WHITE_DO_
#include "../DoInclude.h"

class Access_control_whiteDO
{
    // 白名单ID
    CC_SYNTHESIZE(string, acw_id, Acw_id);
    // 设备ID
    CC_SYNTHESIZE(string, machine_id, Machine_id);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 用户ID
    CC_SYNTHESIZE(string, person_id, Person_id);
    // 用户名称
    CC_SYNTHESIZE(string, person_name, Person_name);
    // 手机号
    CC_SYNTHESIZE(string, tel, Tel);
    // 身份证号
    CC_SYNTHESIZE(string, id_card, Id_card);
    // 人员类别
    CC_SYNTHESIZE(string, person_type, Person_type);
    // 开始时间
    CC_SYNTHESIZE(string, start_time, Start_time);
    // 结束时间
    CC_SYNTHESIZE(string, end_time, End_time);
    // 门禁钥匙
    CC_SYNTHESIZE(string, access_control_key, Access_control_key);
    // 三方ID
    CC_SYNTHESIZE(string, third_id, Third_id);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    Access_control_whiteDO() {}

};
typedef std::shared_ptr<Access_control_whiteDO> PtrAccessDO;
#endif
