#include "stdafx.h"
#include "OwnerController.h"

#include "ServerInfo.h"
#include "NacosClient.h"
#include "FastDfsClient.h"

OwnerPageJsonVO::Wrapper OwnerController::execQueryOwner(const OwnerQuery::Wrapper& query)
{
	auto jvo= OwnerPageJsonVO::createShared();
	
	return jvo;
}