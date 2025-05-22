#include "stdafx.h"
#include "OrderController.h"

OrderQuery::Wrapper OrderController::execQueryOrder(const OrderQuery::Wrapper& query) {
	OATPP_LOGI("execQueryOrder",
		"communityId: %s, spaceId: %s, state: %s, personName: %s, personTel: %s, appointmentTime: %s",
		query->communityId, query->spaceId, query->state, query->personName, query->personTel, query->appointmentTime);
	auto jvo = OrderPageJsonVO::createShared();
	return query;
}

StringJsonVO::Wrapper OrderController::execRemoveOrder(const String& cspId) {
	return StringJsonVO::createShared();
}