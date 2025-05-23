#include "stdafx.h"
#include "CarController.h"

CarJsonVO::Wrapper CarController::execQueryByCar_num(const String& car_num)
{
	// 定义返回数据对象
	auto jvo = CarJsonVO::createShared();
	return jvo;
}