#include "stdafx.h"
#include "OwnerDao.h"
#include "oatpp/core/base/Environment.hpp"
#include "OwnerMapper.h"  // 假设OwnerMapper用于将查询结果映射到OwnerDto

/**
 * Owner DAO 实现
 */
oatpp::Object<OwnerDto> OwnerDao::selectOwnerById(const oatpp::Int32& ownerId) {
    std::string sql = "SELECT owner_id, name, gender, age, id_card, contact "
        "FROM owner WHERE owner_id = ? LIMIT 1;";
    OwnerMapper mapper;
    return sqlSession->executeQueryOne<oatpp::Object<OwnerDto>>(sql, mapper, "%i", ownerId);
}