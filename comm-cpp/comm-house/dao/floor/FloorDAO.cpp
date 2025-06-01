#include "stdafx.h"
#include "FloorDAO.h"
#include <sstream>

int FloorDAO::deleteById(const std::string& id)
{
	string sql = "DELETE FROM `f_floor` WHERE `floor_id` = ?";
	return sqlSession->executeUpdate(sql, "s", id);
}