#include "stdafx.h"
#include "FeeController.h"
#include "../../service/FeeMgr/FeeMgrService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"
#include <iostream>

#include OATPP_CODEGEN_BEGIN(ApiController)  

//分页查询
FeeMgrPageJsonVO::Wrapper FeeController::execQueryAll(const FeeMgrQuery::Wrapper& query)
{
    // 定义一个Service
    FeeMgrService service;
    // 查询数据
    auto result = service.getById("1111");
    // 响应结果
    auto jvo = FeeMgrPageJsonVO::createShared();
    //jvo->success(result);
    return jvo;
}



//...........................................................
FeeMgrJsonVO::Wrapper FeeController::execAdditemlog(const FeeMgrAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
    auto jvo = FeeMgrJsonVO::createShared();

    // 非空校验（你可以视需要再扩展）
    //别忘了拓展
    if (!dto->discount_id || dto->discount_id->empty() ||
        !dto->discount_name || dto->discount_name->empty() ||
        !dto->fee_flag || dto->fee_flag->empty() ||
        !dto->discount_type || dto->discount_type->empty() ||
        !dto->status || dto->status->empty())
    {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }

    // 执行新增
    FeeMgrService service;
    dto->setPayload(&payload);
    std::string id = service.saveData(dto);

    return jvo;
}

FeeMgrJsonVO::Wrapper FeeController::execModifyitemlog(const FeeMgrDTO::Wrapper& dto, const PayloadDTO& payload)
{
    OATPP_LOGD("ModifyItem", "Got modify request");
    auto jvo = FeeMgrJsonVO::createShared();

    if (!dto->discount_id || dto->discount_id->empty()) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }

    FeeMgrService service;
    dto->setPayload(&payload);


    return jvo;
}
FeeMgrJsonVO::Wrapper FeeController::execRemoveitem(const FeeMgrDTO::Wrapper& dto, const PayloadDTO& payload)
{
    auto jvo = FeeMgrJsonVO::createShared();

    if (!dto->discount_id || dto->discount_id->empty()) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }

    return jvo;
}
