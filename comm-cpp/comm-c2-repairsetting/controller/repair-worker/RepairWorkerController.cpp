
#include "stdafx.h"
#include "RepairWorkerController.h"

RepairWorkerNameJsonVO::Wrapper RepairWorkerController::execQueryByRepairTypeName(const String& repair_type_name)
{
	return {};
}

StringJsonVO::Wrapper RepairWorkerController::execModifyWorker(const ModifyRepairWorkerDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

ListJsonVO<String>::Wrapper RepairWorkerController::execRemoveRepairWorker(const List<String>& ids)
{
	return {};
}
RepairWorkerPageJsonVO::Wrapper RepairWorkerController::execQueryAll(const RepairWorkerQuery::Wrapper& query)
{
	return {};
}

StringJsonVO::Wrapper RepairWorkerController::execAddRepairWorker(const RepairWorkerAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}