#include "stdafx.h"
#include "CarPaymentController.h"


CarPaymentPageJsonVO::Wrapper CarPaymentController::execQueryCarPayment(const CarPaymentQuery::Wrapper& query)
{
	return {};
}

StringJsonVO::Wrapper CarPaymentController::execAddCarPayment(const CarPaymentAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

StringJsonVO::Wrapper CarPaymentController::execModifyCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

ListJsonVO<String>::Wrapper CarPaymentController::execRemoveCarPayment(const List<String>& ids)
{
	return {};
}

StringJsonVO::Wrapper CarPaymentController::execAddPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}
