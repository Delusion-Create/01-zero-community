#pragma once
#ifndef _OWNER_CONTROLLER_
#define _OWNER_CONTROLLER_
#include "oatpp/web/server/api/ApiController.hpp"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/macro/component.hpp"
#include "domain/dto/owner/OwnerDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)
using namespace dto;


class OwnerController : public oatpp::web::server::api::ApiController {
public:
    OwnerController(OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper))
        : oatpp::web::server::api::ApiController(objectMapper) {}

public:
    static std::shared_ptr<OwnerController> createShared(
        OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper)
    ) {
        return std::make_shared<OwnerController>(objectMapper);
    }

    // 获取业主详细信息接口
    ENDPOINT_INFO(queryOwnerDetail) {
        info->summary = "get owner detail";
        info->description = "query by ownerID";
        info->addResponse<oatpp::Object<dto::OwnerDTO>>(Status::CODE_200, "application/json");
        info->addResponse<String>(Status::CODE_404, "text/plain");
        info->pathParams["ownerId"].description = "owner id";
    }
    ENDPOINT("GET", "/owner", queryOwnerDetail,
        PATH(String, ownerId)) {
        auto detail = exequeryOwnerDetail(ownerId);
        if (detail) {
            return createDtoResponse(Status::CODE_200, detail);
        }
        return createResponse(Status::CODE_404, "Not Found");
    }

private:
    // 实际业务逻辑：根据ID获取业主信息详情
    oatpp::Object<dto::OwnerDTO> exequeryOwnerDetail(const String& ownerId);
};

#include OATPP_CODEGEN_END(ApiController)
#endif 