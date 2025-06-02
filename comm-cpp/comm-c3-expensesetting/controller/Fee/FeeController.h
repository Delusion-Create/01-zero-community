#pragma once
#ifndef _FEECONTROLLER_H_
#define _FEECONTROLLER_H_


#include "domain/vo/FeeMgrVO.h"
#include "domain/dto/FeeMgrDTO.h"
#include "domain/query/FeeMgrQuery.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class FeeController :public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(FeeController);
public://定义接口
    // 3.1 定义分页查询接口描述
    ENDPOINT_INFO(queryAll)
    {
        //定义接口描述和响应格式
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeMgr.query.summary"), FeeMgrPageJsonVO::Wrapper);

        // 定义分页查询参数描述
        API_DEF_ADD_PAGE_PARAMS();

        // 定义其他查询参数描述
        API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("FeeMgr.field.fee_id"), "132025051652540020", false);
        API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("FeeMgr.field.fee_name"), "testBewater", false);
        API_DEF_ADD_QUERY_PARAMS(String, "fee_type", ZH_WORDS_GETTER("FeeMgr.field.fee_type"), "weiyue", false);
    }
    // 3.2 定义分页查询接口处理
    ENDPOINT(API_M_GET, "/expensesetting/query-discount-page", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        // 解析查询参数为Query领域模型
        API_HANDLER_QUERY_PARAM(query, FeeMgrQuery, queryParams);
        // 呼叫执行函数响应结果
        API_HANDLER_RESP_VO(execQueryAll(query));
    }

    // 3.1 定义id查询接口描述
    //ENDPOINT_INFO(queryByFeeId)
    //{
    //    // 定义通用描述
    //    API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeMgr.query-by-fee_id.summary"), FeeMgrJsonVO::Wrapper);
    //    // 定义参数描述
    //    API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("FeeMgr.field.fee_id"), "132025051652540020", false);
    //}
    // 3.2 定义ID查询接口处理
    //API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/feemgr/query-by-fee_id", queryByFeeId, QUERY(String, fee_id), execQueryByFeeId(fee_id));




    // 3.1 定义新增接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/FeeMgr/insert.post.summary"), additemlog, FeeMgrJsonVO::Wrapper);
    // 3.2 定义新增接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/expensesetting/insert-discount", additemlog, BODY_DTO(FeeMgrAddDTO::Wrapper, dto), execAdditemlog(dto, authObject->getPayload()));

    // 3.1 定义修改接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/FeeMgr/modify.put.summary"), modifyitemlog, FeeMgrJsonVO::Wrapper);
    // 3.2 定义修改接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/expensesetting/modify-discount", modifyitemlog, BODY_DTO(FeeMgrDTO::Wrapper, dto), execModifyitemlog(dto, authObject->getPayload()));
    // 3.1 定义删除接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/FeeMgr/delete.delete.summary"), removeSample, FeeMgrJsonVO::Wrapper);
    // 3.2 定义删除接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/expensesetting/delete-discount", removeSample, BODY_DTO(FeeMgrDTO::Wrapper, dto), execRemoveitem(dto, authObject->getPayload()));







private://定义接口执行函数
    FeeMgrPageJsonVO::Wrapper execQueryAll(const FeeMgrQuery::Wrapper& query);
    //FeeMgrJsonVO::Wrapper execQueryByFeeId(const String& id);

    // 3.3 新增数据
    FeeMgrJsonVO::Wrapper execAdditemlog(const FeeMgrAddDTO::Wrapper& dto, const PayloadDTO& payload);
    // 3.3 修改数据
    FeeMgrJsonVO::Wrapper execModifyitemlog(const FeeMgrDTO::Wrapper& dto, const PayloadDTO& payload);
    // 3.3 演示删除数据
    FeeMgrJsonVO::Wrapper execRemoveitem(const FeeMgrDTO::Wrapper& dto, const PayloadDTO& payload);
};


#include OATPP_CODEGEN_END(ApiController)
#endif //