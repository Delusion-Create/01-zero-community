/*
 Copyright Zero One Star. All rights reserved.

 @Author: KBchulan
 @Date: 2025/5/20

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

#ifndef DATASTATVO_H
#define DATASTATVO_H

#include <domain/GlobalInclude.h>
#include <domain/dto/datastat/DataStatDTO.h>

#include OATPP_CODEGEN_BEGIN(DTO)

/*
 * 数据统计显示的JsonVO
 */
class DataStatJsonVO : public JsonVO<DataStatDTO::Wrapper> {
	DTO_INIT(DataStatJsonVO, JsonVO<DataStatDTO::Wrapper>);
};

/*
 * 数据统计显示的JsonVO(分页版本)
 */
class DataStatPageJsonVO : public JsonVO<DataStatPageDTO::Wrapper> {
	DTO_INIT(DataStatPageJsonVO, JsonVO<DataStatPageDTO::Wrapper>);
};


// 费用统计 VO
class DataStatCostVO : public JsonVO<DataStatCostDTO::Wrapper> {
	DTO_INIT(DataStatCostVO, JsonVO<DataStatCostDTO::Wrapper>)
};

// 实收统计 VO
class DataStatFinalCostVO : public JsonVO<DataStatFinalCostDTO::Wrapper> {
	DTO_INIT(DataStatFinalCostVO, JsonVO<DataStatFinalCostDTO::Wrapper>)
};

// 实收明细统计 VO
class DataStatDetailCostVO : public JsonVO<DataStatDetailCostDTO::Wrapper> {
	DTO_INIT(DataStatDetailCostVO, JsonVO<DataStatDetailCostDTO::Wrapper>)
};

// 支付方式 VO
class DataStatMethodVO : public JsonVO<DataStatMethodDTO::Wrapper> {
	DTO_INIT(DataStatMethodVO, JsonVO<DataStatMethodDTO::Wrapper>)
};

// 欠费统计 VO
class DataStatQianfeiVO : public JsonVO<DataStatQianfeiDTO::Wrapper> {
	DTO_INIT(DataStatQianfeiVO, JsonVO<DataStatQianfeiDTO::Wrapper>)
};


// 宏观查询
class DataStatALLSearchVO : public JsonVO<DataStatALLSearchQuery::Wrapper> {
	DTO_INIT(DataStatALLSearchVO, JsonVO<DataStatALLSearchQuery::Wrapper>)
};

//明细查询
class DataStatDetailSearchVO : public JsonVO<DataStatDetailSearchQuery::Wrapper> {
	DTO_INIT(DataStatDetailSearchVO, JsonVO<DataStatDetailSearchQuery::Wrapper>)
};


#include OATPP_CODEGEN_END(DTO)

#endif // !DATASTATVO_H
