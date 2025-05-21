#pragma once
#ifndef _REPAIRTODOVO_H_
#define _REPAIRTODOVO_H_
#include "../../GlobalInclude.h"
#include "../../dto/repairtodo-detail/RepairToDoDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class RepairToDoDetail : public JsonVO<RepairToDoDetailDTO::Wrapper>
{
	DTO_INIT(RepairToDoDetail, JsonVO<RepairToDoDetailDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class RepairToDoPageJsonVO : public JsonVO< RepairToDoPageDTO::Wrapper>
{
	DTO_INIT(RepairToDoPageJsonVO, JsonVO< RepairToDoPageDTO::Wrapper>);
};

/**
 * 列表显示JsonVO，用于响应给客户端的Json对象
 */
template<class T>
class ListRepairToDoPageJsonVO : public JsonVO<List<T>>
{
	DTO_INIT(ListRepairToDoPageJsonVO, JsonVO<List<T>>);
public:
	ListRepairToDoPageJsonVO() {
		this->data = {};
	}
	void addData(T data) {
		this->data->push_back(data);
	}
};

/**
 * 定义报修状态显示JsonVO对象，用于响应给客户端
 */
class RepairTodoJsonVO : public JsonVO<RepairToDoDTO::Wrapper>
{
	DTO_INIT(RepairTodoJsonVO, JsonVO<RepairToDoDTO::Wrapper>);
};

/**
 * 定义报修状态分页显示JsonVO对象，用于响应给客户端
 */
class RepairTodoPageJsonVO : public JsonVO<RepairToDoDTO::Wrapper>
{
	DTO_INIT(RepairTodoPageJsonVO, JsonVO<RepairToDoDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // ! _REPAIRTODOVO_H_