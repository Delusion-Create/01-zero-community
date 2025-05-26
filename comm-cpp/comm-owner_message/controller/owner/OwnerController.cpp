//这里的预编译标头顺序不能改变
#include "stdafx.h"
#include "OwnerController.h"
#include "controller/OtherComponent.hpp"
#include "oatpp/web/server/HttpRequestHandler.hpp"


// 注入服务层组件
OATPP_COMPONENT(std::shared_ptr<OwnerService>, ownerService);

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> OwnerController::exequeryOwnerDetail1(const oatpp::Int32& ownerId)
{
        //1.调用服务层获取业主详情
        auto ownerDto = ownerService->getOwnerById(ownerId);

        //2.返回成功响应
        return createDtoResponse(Status::CODE_200, ownerDto);

}
