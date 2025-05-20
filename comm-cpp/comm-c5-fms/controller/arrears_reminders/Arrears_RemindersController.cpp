#include "stdafx.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"
#include "Arrears_RemindersController.h"

Arrears_RemindersPageJsonVO::Wrapper Arrears_RemindersController::execQueryAll(const Arrears_RemindersQuery::Wrapper& query)
{
	return {};
}

StringJsonVO::Wrapper Arrears_RemindersController::execaddReminder(const Arrears_RemindersaddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return StringJsonVO::Wrapper();
}

StringJsonVO::Wrapper Arrears_RemindersController::execaddnewReminder(const Arrears_RemindersnewaddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return StringJsonVO::Wrapper();
}
