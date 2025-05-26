#pragma once

#include "domain/dto/owner/OwnerDTO.h"  // 引入DTO类
#include "BaseDAO.h"  // 假设BaseDAO包含了SqlSession等基础数据库操作类

/**
 * Owner DAO (Data Access Object)
 * 定义数据库操作的方法
 */
class OwnerDao : public BaseDAO {
public:
    // 根据ID查询业主信息
    oatpp::Object<OwnerDto> selectOwnerById(const oatpp::Int32& ownerId);
};