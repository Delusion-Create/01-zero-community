#include "stdafx.h"
#include "RepairToDoController.h"

// ÐÞ¸Ä±¨ÐÞ×´Ì¬¡ª¡ª¡·°ì½á
RepairToDoJsonVO::Wrapper RepairToDoController::executeModifyStateToFinish(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	auto jvo = RepairToDoJsonVO::createShared();
	return jvo;
}
// ÐÞ¸Ä±¨ÐÞ×´Ì¬¡ª¡ª¡·ÔÝÍ£
RepairToDoJsonVO::Wrapper RepairToDoController::executeModifyStateToSuspend(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	auto jvo = RepairToDoJsonVO::createShared();
	return jvo;
}

RepairToDoPageJsonVO::Wrapper RepairToDoController::execQueryAll(const RepairToDoFCXMYQuery::Wrapper & Query)
{
	return {};
}


RepairToDoPageJsonVO::Wrapper RepairToDoController:: execModify(const  RepairToDoDTO::Wrapper& dto, const PayloadDTO& payload){
	return {};
}

ListRepairToDoPageJsonVO<String>::Wrapper  RepairToDoController:: execRemove(const List<String>& ids)
{
	return {};
}