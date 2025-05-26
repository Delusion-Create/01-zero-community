//这里的预编译标头顺序不能改变
#include "stdafx.h"
#include "OhouseController.h"


StringJsonVO::Wrapper OhouseController::execQueryOhouse(const PageQuery::Wrapper & query)
{
	auto vo = StringJsonVO::createShared();
	vo->success(String("Ohouse query"));
	return vo;
}

//StringJsonVO::Wrapper OhouseController::execQueryOhouse(const PageQuery::Wrapper& query)
//{
//	return StringJsonVO::Wrapper();
//}
