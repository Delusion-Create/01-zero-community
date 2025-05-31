#include "stdafx.h"//之前没加
#include "OwnerController.h"
#include "domain/dto/owner/OwnerDTO.h"
#include "service/owner/OwnerService.h"

using namespace oatpp::web::server::api;

OwnerJsonVO::Wrapper OwnerController::execQueryById(const String& id)
{
    // 响应对象
    auto jvo = OwnerJsonVO::createShared();

    if (id == nullptr || id->empty()) {
        jvo->init(nullptr, RS_PARAMS_INVALID); //RS_PARAMS_INVALID->错误码
        return jvo;
    }

    try {
        OwnerService service;

        // 执行查询
        auto res = service.getById(id);

        if (res) {
            jvo->success(res); // 成功返回数据
        }
        else {
            jvo->init(nullptr, RS_NOT_FOUND); //数据不存在
        }
    }
    catch (const std::exception& e) {
        OATPP_LOGE("OwnerController", "Error: %s", e.what());
        jvo->init(nullptr, RS_INTERNAL_ERROR); //服务器内部错误
    }

    return jvo;
}