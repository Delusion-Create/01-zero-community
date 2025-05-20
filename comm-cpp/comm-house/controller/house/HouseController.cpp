#include "stdafx.h"
#include "HouseController.h"

StringJsonVO::Wrapper HouseController::execUploadOne(std::shared_ptr<IncomingRequest> request)
{
	auto vo = StringJsonVO::createShared();
	vo->success(String("inport property"));
	return vo;
}
