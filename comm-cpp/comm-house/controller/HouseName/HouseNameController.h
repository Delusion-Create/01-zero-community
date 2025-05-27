#pragma once

#include "oatpp/web/server/api/ApiController.hpp"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/macro/component.hpp"

#include "domain/dto/HouseName/HouseNameDTO.h" // 假设有一个 DTO 定义房屋名称数据

#include OATPP_CODEGEN_BEGIN(ApiController) // Oat++ 代码生成宏

    class HouseNameController : public oatpp::web::server::api::ApiController {
    public:
        HouseNameController(OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper))
            : oatpp::web::server::api::ApiController(objectMapper) {}

    public:
        static std::shared_ptr<HouseNameController> createShared(
            OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper)
        ) {
            return std::make_shared<HouseNameController>(objectMapper);
        }

        // 获取房屋名称列表的接口
        ENDPOINT_INFO(getHouseNames) {
            info->summary = "获取房屋名称列表";
            //info->summary = "get all house names list";
            info->description = "get all house names and addresses";
            //info->description = "返回所有房屋的名称和地址信息";
            info->addResponse<oatpp::Object<dto::HouseNameListDTO>>(Status::CODE_200, "application/json");
        }
        ENDPOINT("GET", "/house/names", getHouseNames) {
            return createDtoResponse(Status::CODE_200, execGetHouseNameList());
        }

    private:
        // 实际业务逻辑：模拟从数据库或服务获取数据
        oatpp::Object<dto::HouseNameListDTO> execGetHouseNameList();
    };

#include OATPP_CODEGEN_END(ApiController)
