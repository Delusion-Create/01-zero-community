#pragma once

#ifndef _TESTCONTORLLER_H_
#define _TESTCONTORLLER_H_

#include "domain/vo/owner/OwnerInfoVO.h"
#include "service/owner/OwnerService.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"

//using namespace oatpp;
#include OATPP_CODEGEN_BEGIN(ApiController)//定义开始

class OwnerController : public oatpp::web::server::api::ApiController
{
    // 定义控制器访问入口
    API_ACCESS_DECLARE(OwnerController);
public: // 定义接口
    //测试接口描述
    ENDPOINT_INFO(queryOwnerDetail1)
    {
        //接口描述
        info->summary = ZH_WORDS_GETTER("owner.get.detail");//一个冒号一个点(tql-Macros.h...记得导头文件)
        //定义查询参数描述
        API_DEF_ADD_PATH_PARAMS(Int32, "ownerId", ZH_WORDS_GETTER("owner.field.id"), ,true);//这里可能可以删去
        //接口返回参数(响应参数格式)
        API_DEF_ADD_RSP_JSON_WRAPPER(OwnerInfoVO);
        //其他查询参数描述
    }
    // 测试接口端点
    //测试接口
    ENDPOINT(API_M_GET, "/owners/{ownerId}", queryOwnerDetail1,PATH(Int32, ownerId, "ownerId"),API_HANDLER_AUTH_PARAME) 
    {
        //根据ID查询业主详情
        auto owner = ownerService->getOwnerById(ownerId);
        
        return createDtoResponse(Status::CODE_200, owner);
    }
private: // 定义接口执行函数
    //声明执行函数
    std::shared_ptr<OutgoingResponse> exequeryOwnerDetail1(const oatpp::Int32& ownerId);//注意这里只是声明（声明在头.h，定义在.cpp）
};

#include OATPP_CODEGEN_END(ApiController)//定义结束
#endif