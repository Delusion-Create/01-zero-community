#pragma once
#include "stdafx.h"
#include "HousePayFeeController.h"
//#include "../ApiDeclarativeServicesHelper.h"


Int32JsonVO::Wrapper execAddHouseFee(const AddHouseFeeDTO::Wrapper& houseFee, const std::shared_ptr<PayloadDTO> payload) {
	auto resp = Int32JsonVO::createShared();

	resp->success(1);
	return resp;
}

