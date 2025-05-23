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

StringJsonVO::Wrapper ContractpayController::execModifyContractpay(const ChangeContractcostDTO::Wrapper& dto, const PayloadDTO& payload) {
	return {};
}

ListJsonVO<String>::Wrapper ContractpayController::execRemoveContractpay(const List<String>& remove) {
	return {};
}

StringJsonVO::Wrapper ContractpayController::execChargeContractpay(const ContractcostChargeDTO::Wrapper& dto, const PayloadDTO& payload) {
	return {};
}

ContractcostChargeRecordJsonVO::Wrapper ContractpayController::execQueryContractpayRecord(const ContractpayRecordQuery::Wrapper& query) {
	return {};
}
ContractcostChargeRecordJsonVO::Wrapper ContractpayController::execQueryContractpayRecordDetail(const String& id) {
	return {};
}