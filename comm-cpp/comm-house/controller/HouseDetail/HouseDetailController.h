#pragma once

#include "oatpp/web/server/api/ApiController.hpp"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/macro/component.hpp"

#include "domain/dto/HouseDetail/HouseDetailDTO.h"
#include <macros.h>

#include OATPP_CODEGEN_BEGIN(ApiController)

class HouseDetailController : public oatpp::web::server::api::ApiController {
public:
    HouseDetailController(OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper))
        : oatpp::web::server::api::ApiController(objectMapper) {}

public:
    static std::shared_ptr<HouseDetailController> createShared(
        OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper)
    ) {
        return std::make_shared<HouseDetailController>(objectMapper);
    }

    // 获取房屋详细信息接口
    ENDPOINT_INFO(getHouseDetail) {
        info->summary = "获取房屋详细信息";
        //info->summary = "get house detail info";
        info->description = "get house detail info by house id";
        //info->description = "根据房屋ID获取详细信息，包括基本信息和费用项";
        info->addResponse<oatpp::Object<dto::HouseDetailDTO>>(Status::CODE_200, "application/json");
        info->addResponse<String>(Status::CODE_404, "text/plain");
        info->pathParams["houseId"].description = "hosue id";
        //info->pathParams["houseId"].description = "房屋编号";
    }
    ENDPOINT("GET", "/house/detail/{houseId}", getHouseDetail,
        PATH(String, houseId)) {
        auto detail = execGetHouseDetail(houseId);
        if (detail) {
            return createDtoResponse(Status::CODE_200, detail);
        }
        return createResponse(Status::CODE_404, "Not Found");
        //return createResponse(Status::CODE_404, "房屋信息不存在");
    }

private:
    // 实际业务逻辑：根据ID获取房屋详情
    oatpp::Object<dto::HouseDetailDTO> execGetHouseDetail(const String& houseId);
};

#include OATPP_CODEGEN_END(ApiController)