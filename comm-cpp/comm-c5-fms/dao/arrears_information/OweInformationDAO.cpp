#include "OweInformationDo.h"
#include "OweInformationMapper.h"
#include "stdafx.h"
#include <iostream>
#include <chrono>
#include <sstream>
#include <iomanip>
#include <ctime>
std::list<OweInformationDo> OweInformationDAO::getAll()
{
	string sql = "select owe_id,payer_obj_name,owner_id,owner_tel,create_time,deadline_time,bill_amount_owed, fee_end_timefrom from bill_owe_fee";
	OweInformationMapper mapper;
	return SqlSession->executeQuery<OweInformationDo, OweInformationMapper>(sql, mapper);
}