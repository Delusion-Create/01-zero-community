#pragma once
#include "domain/vo/HouseName/HouseNameVO.h"
#include "domain/query/HouseName/HouseNameQuery.h"
#include "domain/dto/HouseName/HouseNameDTO.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 房屋控制器
 */
class HouseNameController : public oatpp::web::server::api::ApiController
{
    // 2 定义控制器访问入口
    API_ACCESS_DECLARE(HouseNameController);
    // 3 定义接口
public:
    // 3.1 定义根据楼栋号和单元号查询房屋列表的接口描述
    ENDPOINT_INFO(queryHouseNameList) {
        // 定义接口标题
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("housename.get.summary"));
        // 定义默认授权参数
        API_DEF_ADD_AUTH();
        // 定义响应参数格式
        API_DEF_ADD_RSP_JSON_WRAPPER(HouseNamePageJsonVO);
        // 定义路径参数描述
        API_DEF_ADD_QUERY_PARAMS(String, "buildingNo", ZH_WORDS_GETTER("housename.field.buildingNo"), "732023120568080332", true);
        API_DEF_ADD_QUERY_PARAMS(String, "unitNo", ZH_WORDS_GETTER("housename.field.unitNo"), "1", false);
        // 定义分页查询参数描述
        API_DEF_ADD_PAGE_PARAMS();
    }
    // 3.2 定义根据楼栋号和单元号查询房屋列表的接口处理
    ENDPOINT(API_M_GET, "/house/name", queryHouseNameList, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        // 解析查询参数为Query领域模型
        API_HANDLER_QUERY_PARAM(houseQuery, HouseNameQuery, queryParams);
        // 呼叫执行函数响应结果
        API_HANDLER_RESP_VO(execQueryHouseNameList(houseQuery));
    }

    // 原有查询接口保持不变...

private:
    // 3.3 执行分页查询数据
    HouseNamePageJsonVO::Wrapper execQueryHouseNameList(const HouseNameQuery::Wrapper& query);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController)