#include "stdafx.h"
#include "controller/discountset/DiscountController.h"
#include "domain/query/discountset/DiscountQuery.h"
#include "domain/vo/discountset/DiscountVo.h"

StringJsonVO::Wrapper DiscountController::execAddDiscount(const DiscountAddDTO::Wrapper& dto, const PayloadDTO& payload) {
	auto jvo = StringJsonVO::createShared();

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