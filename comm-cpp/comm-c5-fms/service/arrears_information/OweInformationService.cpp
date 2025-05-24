#include "OweInformationService.h"
#include "stdafx.h"
std::list<OweInformationDTO::Wrapper> OweInformationService::getTtoData()
{
	OweInformationDAO dao;
	//确保能导出多条数据 list作为返回值
	auto res = dao.getAll();

	//1.检查查询结果是否为空 ,  很重要***
	if (res.empty()) {
		OATPP_LOGE("OweInformationService", "No data found in ba_qm_sta table");
		return {}; // 返回空列表
	}

	// 2. 将 DO 列表转换为 DTO 列表
	std::list<OweInformationDTO::Wrapper> dtoList;
	for (const auto& doo : res) {
		auto dto = OweInformationDTO::createShared();
		dto->owe_id = doo.getOwe_Id();
		dto->payer_obj_name = doo.getPayer_Obj_Name();
		dto->owner_id = doo.getOwner_Id();
		dto->owner_tel = doo.getOwner_Tel();
		dto->create_time = doo.getCreate_Time();
		dto->deadline_time = doo.getDeadline_Time();
		dto->bill_amount_owed = doo.getBill_Amount_Owed();
		dto->fee_end_time = doo.getFee_End_Time();
		dtoList.push_back(dto); // 将 DTO 添加到列表中
	}
	//在service层返回dto传输对象
	return dtoList;
}