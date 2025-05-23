#pragma once
#ifndef _GETVEHICLEFEE_VO_
#define _GETVEHICLEFEE_VO_

#include "../../GlobalInclude.h"
#include "../../dto/carpayment/GetVehicleFeeDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 车辆费用信息显示JsonVO对象，用于响应给客户端
 */
class GetVehicleFeeJsonVO : public JsonVO<GetVehicleFeeDTO::Wrapper>
{
    DTO_INIT(GetVehicleFeeJsonVO, JsonVO<GetVehicleFeeDTO::Wrapper>);
};

/**
 * 车辆费用信息分页显示JsonVO对象，用于响应给客户端
 */
class GetVehicleFeePageJsonVO : public JsonVO<PageDTO<GetVehicleFeeDTO::Wrapper>::Wrapper>
{
    DTO_INIT(GetVehicleFeePageJsonVO, JsonVO<PageDTO<GetVehicleFeeDTO::Wrapper>::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif