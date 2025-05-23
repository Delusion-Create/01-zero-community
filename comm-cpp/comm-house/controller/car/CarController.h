#pragma once
#ifndef _CAR_CONTROLLER_
#define _CAR_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/car/CarQuery.h"
#include "domain/vo/car/CarVO.h"
#include "domain/query/PageQuery.h"


#include OATPP_CODEGEN_BEGIN(ApiController)

class CarController :public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(CarController);
public:
	// 定义查询接口描述
	ENDPOINT_INFO(querySampleByCar_num) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("car.query-by-cat_num.summary"), CarJsonVO::Wrapper);
		API_DEF_ADD_RSP_JSON_WRAPPER(CarPageJsonVO);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "car_num", ZH_WORDS_GETTER("car.field.car_num"), "34322", true);
	}
	// 定义查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/sample/query-by-car_num", querySampleByCar_num, QUERY(String, car_num), execQueryByCar_num(car_num));
private:
	CarJsonVO::Wrapper execQueryByCar_num(const String& car_num);
};


#include OATPP_CODEGEN_END(ApiController)
#endif


