#include "OweInformationService.h"
#include "stdafx.h"
std::vector<std::vector<std::string>> OweInformationService::getVectorData()
{
	OweInformationDAO dao;
	auto res = dao.getAll();
	std::vector<std::vector<string>> vec;
	for (auto& i : res)
	{
		vec.emplace_back(std::vector<std::string>{i.getOwe_Id(),i.getPayer_Obj_Name(), \
			i.getOwe_Id(), i.getOwner_Tel(), i.getCreate_Time(), \
			i.getDeadline_Time(), i.getBill_Amount_Owed, i.getFee_End_Time()
		});
	}
	return vec;
}