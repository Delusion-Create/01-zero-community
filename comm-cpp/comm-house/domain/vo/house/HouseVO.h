#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 17:00:00

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

      https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _HOUSE_VO_
#define _HOUSE_VO_

#include "../../GlobalInclude.h"
#include "../../dto/house/HouseDTO.h"  // 确保包含房屋DTO头文件

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋信息显示JsonVO，用于响应给客户端的Json对象
 */
class HouseJsonVO : public JsonVO<HouseDTO::Wrapper> {
    DTO_INIT(HouseJsonVO, JsonVO<HouseDTO::Wrapper>);
};

/**
 * 房屋分页显示JsonVO，用于分页响应
 */
//class HousePageJsonVO : public JsonVO<HousePageDTO::Wrapper> {
//    DTO_INIT(HousePageJsonVO, JsonVO<HousePageDTO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)

#endif // !_HOUSE_VO_