#pragma once

#ifndef _BUSINESS_BUILDING_ROOM_DO_
#define _BUSINESS_BUILDING_ROOM_DO_

#include "../DoInclude.h"

/**
 * 商业楼房间实体类
 */
class Business_building_roomDO
{
    CC_SYNTHESIZE(string, room_id, Room_id);               // 房屋ID
    CC_SYNTHESIZE(string, b_id, B_id);                     // 业务Id
    CC_SYNTHESIZE(string, room_num, Room_num);             // 房屋编号
    CC_SYNTHESIZE(string, unit_id, Unit_id);               // 单元ID
    CC_SYNTHESIZE(string, layer, Layer);                   // 层数
    CC_SYNTHESIZE(int, section, Section);                  // 室
    CC_SYNTHESIZE(string, apartment, Apartment);           // 户型
    CC_SYNTHESIZE(double, built_up_area, Built_up_area);   // 建筑面积
    CC_SYNTHESIZE(double, fee_coefficient, Fee_coefficient); // 算费系数
    CC_SYNTHESIZE(string, user_id, User_id);               // 用户ID
    CC_SYNTHESIZE(string, remark, Remark);                 // 备注
    CC_SYNTHESIZE(string, create_time, Create_time);       // 创建时间
    CC_SYNTHESIZE(string, operate, Operate);               // 数据状态
    CC_SYNTHESIZE(string, state, State);                   // 房屋状态
    CC_SYNTHESIZE(string, community_id, Community_id);     // 小区ID
    CC_SYNTHESIZE(string, room_type, Room_type);           // 房屋类型
    CC_SYNTHESIZE(string, room_sub_type, Room_sub_type);   // 房屋子类型
    CC_SYNTHESIZE(double, room_area, Room_area);           // 室内面积
    CC_SYNTHESIZE(double, room_rent, Room_rent);           // 租金
};

typedef std::shared_ptr<Business_building_roomDO> PtrBusiness_building_roomDO;

#endif


