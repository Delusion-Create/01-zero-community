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
#include "HouseDAO.h"
#include "HouseMapper.h"
#include <sstream>


PtrHouseDO HouseDAO::selectById(std::string id)
{
	string sql = "SELECT id,name,address,area,createTime FROM sample WHERE `id`=?";
	PtrHouseMapper mapper;
	return sqlSession->executeQueryOne<PtrHouseDO>(sql, mapper, "%s", id);
}

std::list<HouseDO> HouseDAO::selectByName(const string& name)
{
	string sql = "SELECT id,name,address,area,createTime FROM sample WHERE `name` LIKE CONCAT('%',?,'%')";
	HouseMapper mapper;
	return sqlSession->executeQuery<HouseDO>(sql, mapper, "%s", name);
}

int HouseDAO::insert(const HouseDO& iObj)
{
	// 组装SQL语句
	// 注意：这里的字段名需要和数据库表中的字段名一致
	// 如果是MySQL数据库，字段名需要加上``
	// 如果是Oracle数据库，字段名需要加上""
	// 如果是SQL Server数据库，字段名需要加上[]
	string sql = "INSERT INTO `house` (`id`, `name`, `address`, `area`, `createTime`) VALUES (?, ?, ?, ?, ?, ?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%i%s%s", iObj.getId(), iObj.getName(), iObj.getAddress(),iObj.getArea(), iObj.getCreateTime());
}

int HouseDAO::update(const HouseDO& uObj)
{
	string sql = "UPDATE `house` SET `name`=?, `address`=?, `area`=?, WHERE `id`=?";
	return sqlSession->executeUpdate(sql, "%s%s%i%s%s%s", uObj.getName(), uObj.getAddress(), uObj.getArea(), uObj.getId());
}

int HouseDAO::deleteById(std::string id)
{
	string sql = "DELETE FROM `house` WHERE `id`=?";
	return sqlSession->executeUpdate(sql, "%s", id);
}