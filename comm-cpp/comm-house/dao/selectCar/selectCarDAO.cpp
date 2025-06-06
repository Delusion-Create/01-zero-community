#include "stdafx.h"
#include "selectCarDAO.h"
#include "selectCarMapper.h"
#include <sstream>

std::string selectCarDAO::queryConditionBuilder(const CarQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->car_num) {
		sqlCondition << " AND owner_car.car_num=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->car_num.getValue(""));
	}
	if (query->num) {
		sqlCondition << " AND parking_space.num=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->num.getValue(""));
	}
	if (query->state)
	{
		sqlCondition << " AND owner_car.state=?";
		std::string state = query->state.getValue("");
		if (state == ZH_WORDS_GETTER("cardao.nocar"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "3003");
		}
		if (state == ZH_WORDS_GETTER("cardao.mstate"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "1001");
		}
		if (state == ZH_WORDS_GETTER("cardao.nstate"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "2002");
		}
	}
	if (query->lease_type)
	{
		std::string type = query->lease_type.getValue("");
		if (type == ZH_WORDS_GETTER("cardao.allcar")) 
		{
			sqlCondition << " AND owner_car.lease_type IN ('H', 'S', 'I', 'NM')";
			return sqlCondition.str();
		}
		sqlCondition << " AND owner_car.lease_type=?";
		if (type == ZH_WORDS_GETTER("cardao.H"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "H");
		}
		if (type == ZH_WORDS_GETTER("cardao.S"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "S");
		}
		if (type == ZH_WORDS_GETTER("cardao.I"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "I");
		}
		if (type == ZH_WORDS_GETTER("cardao.NM"))
		{
			SQLPARAMS_PUSH(params, "s", std::string, "NM");
		}
	}
	return sqlCondition.str();
}

uint64_t selectCarDAO::count(const CarQuery::Wrapper& query)
{
	SqlParams params;
	string sql = R"(SELECT COUNT(DISTINCT owner_car.car_id)
	FROM owner_car
	LEFT JOIN parking_space  ON owner_car.ps_id=parking_space.ps_id
	LEFT JOIN parking_area c ON c.pa_id=parking_space.pa_id
	LEFT JOIN building_owner d ON d.owner_id=owner_car.owner_id
	LEFT JOIN building_owner_room_rel x ON x.owner_id=owner_car.owner_id
	LEFT JOIN building_room ON building_room.room_id=x.room_id
	LEFT JOIN (SELECT main.car_id, COUNT(mem.member_id) AS member_car_num FROM owner_car main INNER JOIN owner_car mem ON main.car_id=mem.member_id  AND mem.status_cd='0' WHERE main.car_type_cd='1001' AND main.status_cd='0' GROUP BY main.car_id) member ON member.car_id=owner_car.car_id)";
	
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	//cout << sql << endl;
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<CarDO> selectCarDAO::selectWithPage(const CarQuery::Wrapper& query)
{
	SqlParams params;
	string sql =  R"(SELECT DISTINCT
		owner_car.car_num,
		COALESCE(member.member_car_num, 0) AS house_num,
		(
			SELECT
			GROUP_CONCAT(CONCAT(h.floor_num, '-', g.unit_num, '-', f.room_num)
				ORDER BY h.floor_num, g.unit_num, f.room_num
				SEPARATOR '/'
			)
			FROM building_owner_room_rel e
			JOIN building_room f ON f.room_id = e.room_id
			JOIN building_unit g ON g.unit_id = f.unit_id
			JOIN f_floor h ON h.floor_id = g.floor_id
			WHERE e.owner_id = owner_car.owner_id
			) AS room_num,
		owner_car.lease_type,
		owner_car.car_type,
		owner_car.car_color,
		CONCAT(d.`name`,'(', d.link, ')'),
		c.num, 
		CONCAT(owner_car.start_time, '-', owner_car.end_time) AS valid_time,
		CASE
			WHEN owner_car.end_time < NOW() THEN 'zc'
			WHEN owner_car.end_time >=NOW() THEN 'dq'
		END AS state,
		owner_car.remark,
		parking_space.num,
		owner_car.create_time
		FROM owner_car
		LEFT JOIN parking_space  ON owner_car.ps_id = parking_space.ps_id
		LEFT JOIN parking_area c ON c.pa_id = parking_space.pa_id
		LEFT JOIN building_owner d ON d.owner_id = owner_car.owner_id
		LEFT JOIN building_owner_room_rel x ON x.owner_id=owner_car.owner_id
	    LEFT JOIN building_room ON building_room.room_id=x.room_id
		LEFT JOIN(SELECT main.car_id, COUNT(mem.member_id) AS member_car_num FROM owner_car main INNER JOIN owner_car mem ON main.car_id = mem.member_id  AND mem.status_cd = '0' WHERE main.car_type_cd = '1001' AND main.status_cd = '0' GROUP BY main.car_id) member ON member.car_id = owner_car.car_id)";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	
	// 构建排序语句
	sql += " ORDER BY owner_car.create_time DESC ";
	cout << sql << endl;
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	selectCarMapper mapper;
	return sqlSession->executeQuery<CarDO>(sql, mapper, params);
}
