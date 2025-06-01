#pragma once
#ifndef _FLOOR_CONTROLLER_
#define _FLOOR_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/floor/FloorDTO.h"
#include "domain/vo/floor/FloorVO.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class FloorController : public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(FloorController);
public:
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("floor.delete.summary"), removeFloor, ListJsonVO<String>::Wrapper);
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/floor/delete-by-id", removeFloor, BODY_DTO(List<String>, ids), execRemoveFloor(ids));

private:
	ListJsonVO<String>::Wrapper execRemoveFloor(const List<String>& ids);

};

#include OATPP_CODEGEN_END(ApiController)
#endif