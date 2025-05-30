#pragma once

#include "oatpp/web/server/api/ApiController.hpp"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/macro/component.hpp"
#include "domain/vo/HouseList/HouseListVO.h"
#include "domain/query/HouseList/HouseListQuery.h"
#include "domain/dto/HouseList/HouseListDTO.h"
#include <Macros.h>

#include OATPP_CODEGEN_BEGIN(ApiController)

class HouseListController : public oatpp::web::server::api::ApiController {
public:
    HouseListController(OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper))
        : oatpp::web::server::api::ApiController(objectMapper) {}

public:
    static std::shared_ptr<HouseListController> createShared(
        OATPP_COMPONENT(std::shared_ptr<ObjectMapper>, objectMapper)
    ) {
        return std::make_shared<HouseListController>(objectMapper);
    }

    // 获取房屋列表接口
    ENDPOINT_INFO(getHouseList) {
        //API_DEF_ADD_TITLE(ZH_WORDS_GETTER("sample.get.summary"));
        //info->summary = ZH_WORDS_GETTER("HouseList.get.summary");
        info->summary = "获取房屋列表";
        
        /*
        info->description = "获取房屋列表及关联统计数据\n"
            "查询参数:\n"
            "- houseCode: 房屋编号筛选\n"
            "- status: 房屋状态筛选(0:未销售,1:未入住,2:已交房,3:已装修,4:已入住)\n"
            "- buildingUnit: 楼栋单元筛选\n"
            "- page: 页码(默认1)\n"
            "- pageSize: 每页数量(默认10)";
        
        */
        info->description = "get house list and related statistics data\n"
            "query parameters:\n"
            "- houseCode: house code filter\n"
            "- status: house status filter(0:not sold,1:not stayed,2:paid,3:renovated,4:stayed)\n"
            "- buildingUnit: building unit filter\n"
            "- page: page number(default 1)\n"
            "- pageSize: number of items per page(default 10)";

        info->addResponse<oatpp::Object<dto::HouseListResponseDTO>>(Status::CODE_200, "application/json");
    }
    ENDPOINT("GET", "/house/list", getHouseList,
        QUERY(String, houseCode, "houseCode"),
        QUERY(Int32, status, "status"),
        QUERY(String, buildingUnit, "buildingUnit"),
        QUERY(UInt32, page, "page", 1),    // 修改为整数字面值
        QUERY(UInt32, pageSize, "pageSize", 10)) {  // 修改为整数字面值
        return createDtoResponse(Status::CODE_200,
            execGetHouseList(houseCode, status, buildingUnit, page, pageSize));
    }

private:
    oatpp::Object<dto::HouseListResponseDTO> execGetHouseList(
        const String& houseCode,
        const Int32& status,
        const String& buildingUnit,
        const UInt32& page,
        const UInt32& pageSize);
};

#include OATPP_CODEGEN_END(ApiController)