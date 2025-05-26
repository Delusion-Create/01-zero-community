
#include "stdafx.h"
#include "OwnerDAO.h"
#include "OwnerMapper.h"
#include <sstream>

PtrOwnerDO OwnerDAO::selectById(std::string ownerId)
{
	string sql = "SELECT ownerId,name,sex,age,idCard,phone FROM sample WHERE `id`=?";
	PtrOwnerMapper mapper;
	return sqlSession->executeQueryOne<PtrOwnerDO>(sql, mapper, "%s", ownerId);
}
