#pragma once

#ifndef _CAR_DTO_
#define _CAR_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 车辆信息传输数据对象
 */
class CarAddDTO : public oatpp::DTO 
{
	DTO_INIT(CarAddDTO, DTO);
	// 车牌类型 9901 家用小汽车，9902 客车，9903 货车
	API_DTO_FIELD_DEFAULT(String, car_type, ZH_WORDS_GETTER("car.field.car_type"));
	// 车辆类型 H 月租车 S 出售车 I 内部车 NM 免费车
	API_DTO_FIELD_DEFAULT(String, lease_type, ZH_WORDS_GETTER("car.field.lease_type"));
	// 颜色
	API_DTO_FIELD_DEFAULT(String, car_color, ZH_WORDS_GETTER("car.field.car_color"));
	// 业主
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("car.field.name"));
	// 车位id
	API_DTO_FIELD_DEFAULT(String, ps_id, ZH_WORDS_GETTER("car.field.ps_id"));
};

class CarDTO : public CarAddDTO
{
	DTO_INIT(CarDTO, CarAddDTO);
	// 车牌号
	API_DTO_FIELD_DEFAULT(String, car_num, ZH_WORDS_GETTER("car.field.car_num"));
};

class CarPageDTO : public PageDTO<CarDTO::Wrapper>
{
	DTO_INIT(CarPageDTO, PageDTO<CarDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)
#endif
