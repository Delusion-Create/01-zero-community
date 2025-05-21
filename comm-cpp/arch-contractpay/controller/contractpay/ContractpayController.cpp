#pragma once

#include "stdafx.h"
#include "ContractpayController.h"


StringJsonVO::Wrapper ContractpayController::execQueryContractpay(const ContractpayQuery::Wrapper& query) {
	//auto vo = ContractpayJsonVO::createShared();
	//vo->success(String("contractpay query"));
	//return vo;

	return {};
}

StringJsonVO::Wrapper ContractpayController::execAddContractpay(const ContractpayAddDTO::Wrapper& dto, const PayloadDTO& payload) {
	return {};
}
