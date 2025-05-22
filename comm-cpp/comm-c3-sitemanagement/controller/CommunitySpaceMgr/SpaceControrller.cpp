#include "stdafx.h" 
#include "SpaceController.h"

StringJsonVO::Wrapper SpaceController::execQueryList(const PageQuery::Wrapper& query) {
	auto vo = StringJsonVO::createShared();
	vo->success(String("test query"));
	return vo;
}

StringJsonVO::Wrapper SpaceController::execQueryTime(const PageQuery::Wrapper& query) {
	auto vo = StringJsonVO::createShared();
	vo->success(String("test query"));
	return vo;
}

StringJsonVO::Wrapper SpaceController::execModifyTime(const CommunitySpaceTimeMgrDTO::Wrapper& dto, const PayloadDTO& payload) {
	auto vo = StringJsonVO::createShared();
	vo->success(String("test query"));
	return vo;
}