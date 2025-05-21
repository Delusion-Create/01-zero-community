#include "stdafx.h"
#include "RepairToDoController.h"
RepairToDoPageJsonVO::Wrapper RepairToDoController::execuQueryAll(const RepairToDodetialQuery::Wrapper & Query)
{
	return {};
}


RepairToDoPageJsonVO::Wrapper RepairToDoController:: execModify(const  RepairToDoDetailDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}


ListRepairToDoPageJsonVO<String>::Wrapper  RepairToDoController:: execRemoveSample(const List<String>& ids)
{
	return {};
}

// ÐÞ¸Ä±¨ÐÞ×´Ì¬¡ª¡ª¡·°ì½á
RepairTodoJsonVO::Wrapper RepairToDoController::executeModifyToFinish(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	auto jvo = RepairTodoJsonVO::createShared();
	return jvo;
}
// ÐÞ¸Ä±¨ÐÞ×´Ì¬¡ª¡ª¡·ÔÝÍ£
RepairTodoJsonVO::Wrapper RepairToDoController::executeModifyToSuspend(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	auto jvo = RepairTodoJsonVO::createShared();
	return jvo;
}