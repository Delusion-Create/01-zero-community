#pragma once

#include "oatpp/web/server/api/ApiController.hpp"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/macro/component.hpp"

#include "domain/dto/HouseSelect/HouseSelectDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class HouseSelectController : public oatpp::web::server::api::ApiController {
public:
    HouseSelectController(OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper))
        : oatpp::web::server::api::ApiController(objectMapper) {}

public:
    static std::shared_ptr<HouseSelectController> createShared(
        OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper)
    ) {
        return std::make_shared<HouseSelectController>(objectMapper);
    }

    // 获取可选择房屋列表接口
    ENDPOINT_INFO(getHouseSelectList) {
        //info->summary = "获取可选择房屋列表";
        info->summary = "get house list";
        info->description = "house list data:buildingNo(楼栋编号), unitNo(单元编号), roomNo(房屋编号)";
        //info->description = "用于弹窗选择的房屋列表数据\n可选查询参数: buildingNo(楼栋编号), unitNo(单元编号), roomNo(房屋编号)";
        info->addResponse<oatpp::Object<dto::HouseSelectListDTO>>(Status::CODE_200, "application/json");
    }
    ENDPOINT("GET", "/house/select/list", getHouseSelectList,
        QUERY(String, buildingNo, "buildingNo", "楼栋编号筛选"),
        QUERY(String, unitNo, "unitNo", "单元编号筛选"),
        QUERY(String, roomNo, "roomNo", "房屋编号筛选")) {
        return createDtoResponse(Status::CODE_200,
            execGetHouseSelectList(buildingNo, unitNo, roomNo));
    }

private:
    // 实际业务逻辑：获取房屋选择列表
    oatpp::Object<dto::HouseSelectListDTO> execGetHouseSelectList(
        const String& buildingNo,
        const String& unitNo,
        const String& roomNo);
};

#include OATPP_CODEGEN_END(ApiController)