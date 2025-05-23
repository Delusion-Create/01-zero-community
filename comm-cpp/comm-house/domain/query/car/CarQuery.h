#pragma once
#ifndef _CAR_QUERY_
#define _CAR_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class CarQuery :public PageQuery
{
	DTO_INIT(CarQuery, PageQuery);
	// 车牌号
	DTO_FIELD(String, car_num);
	DTO_FIELD_INFO(car_num) {
		info->description = ZH_WORDS_GETTER("car.field.car_num");
	}
	// 车牌类型 9901 家用小汽车，9902 客车，9903 货车
	DTO_FIELD(String, car_type);
	DTO_FIELD_INFO(car_type) {
		info->description = ZH_WORDS_GETTER("car.field.car_type");
	}
	// 车辆类型 H 月租车 S 出售车 I 内部车 NM 免费车
	DTO_FIELD(String, lease_type);
	DTO_FIELD_INFO(lease_type) {
		info->description = ZH_WORDS_GETTER("car.field.lease_type");
	}
	// 颜色
	DTO_FIELD(String, car_color);
	DTO_FIELD_INFO(car_color) {
		info->description = ZH_WORDS_GETTER("car.field.car_color");
	}
	// 业主
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("car.field.name");
	}
	// 车位id
	DTO_FIELD(String, ps_id);
	DTO_FIELD_INFO(ps_id) {
		info->description = ZH_WORDS_GETTER("car.field.ps_id");
	}
};


#include OATPP_CODEGEN_END(DTO)
#endif
