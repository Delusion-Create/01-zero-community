#pragma once
#include "../DoInclude.h"

/**
 * 房屋数据库实体类
 */
class HouseNameDO
{
    // 房屋ID
    CC_SYNTHESIZE(string, id, Id);
    // 楼栋号
    CC_SYNTHESIZE(string, buildingNo, BuildingNo);
    // 单元号
    CC_SYNTHESIZE(string, unitNo, UnitNo);
    // 房屋唯一名称
    CC_SYNTHESIZE(string, houseName, HouseName);
    // 业主名称
    CC_SYNTHESIZE(string, ownerName, OwnerName);
    // 创建人
    CC_SYNTHESIZE(string, createBy, CreateBy);
    // 创建时间
    CC_SYNTHESIZE(string, createTime, CreateTime);
    // 修改人
    CC_SYNTHESIZE(string, updateBy, UpdateBy);
    // 修改时间
    CC_SYNTHESIZE(string, updateTime, UpdateTime);
public:
    HouseNameDO() {
        id = "";
        buildingNo = "";
        unitNo = "";
        houseName = "";
        ownerName = "";
    }
};

// 给HouseDO智能指针设定一个别名方便使用
typedef std::shared_ptr<HouseNameDO> PtrHouseNameDO;