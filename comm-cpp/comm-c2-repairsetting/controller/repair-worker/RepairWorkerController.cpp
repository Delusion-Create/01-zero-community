#include "stdafx.h"
#include "RepairWorkerController.h"


RepairWorkerPageJsonVO::Wrapper RepairWorkerController::execQueryAll(const RepairWorkerQuery::Wrapper& query)
{
	return {};
}

StringJsonVO::Wrapper RepairWorkerController::execAddRepairWorker(const RepairWorkerAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

StringJsonVO::Wrapper RepairWorkerController::execModifyRepairWorker(const RepairWorkerModifyDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

ListJsonVO<String>::Wrapper RepairWorkerController::execRemoveRepairWorker(const List<String>& ids)
{
	return {};
}
