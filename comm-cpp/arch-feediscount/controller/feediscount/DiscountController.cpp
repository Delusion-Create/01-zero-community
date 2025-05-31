#include "stdafx.h"
#include "controller/feediscount/DiscountController.h"
#include "domain/query/feediscount/DiscountQuery.h"
#include "domain/vo/feediscount/DiscountVo.h"
#include "service/feediscount/DiscountService.h"

StringJsonVO::Wrapper DiscountController::execAddDiscount(const DiscountAddDTO::Wrapper& dto, const PayloadDTO& payload) {
	auto jvo = StringJsonVO::createShared();

	//·Ç¿ÕÐ£Ñé
	if (!dto->discount_name || !dto->discount_type || !dto->discount_desc) {
		jvo->init(String(-1), RS_PARAMS_INVALID);
	}
	DiscountService service;
	string id = service.saveData(dto, payload);

	if (id != "") {
		jvo->success(String(id));
	}
	else {
		jvo->fail(String(id));
	}

	return jvo;
}

StringJsonVO::Wrapper DiscountController::execModifyDiscount(const DiscountChangeDTO::Wrapper& dto, const PayloadDTO& payload) {
	auto jvo = StringJsonVO::createShared();

	return jvo;
}

StringJsonVO::Wrapper DiscountController::execDeleteDiscount(const DiscountDeleteDTO::Wrapper& dto, const PayloadDTO& payload) {
	auto jvo = StringJsonVO::createShared();

	return jvo;
}

DiscountPageJsonVO::Wrapper DiscountController::execQueryDiscount(const DiscountQuery::Wrapper& query, const PayloadDTO& payload) {
	auto jvo = DiscountPageJsonVO::createShared();

	return jvo;
}