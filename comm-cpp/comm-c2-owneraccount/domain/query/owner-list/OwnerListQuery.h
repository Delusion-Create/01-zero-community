#pragma once
#ifndef _OWNERLISTQUERY_H_
#define _OWNERLISTQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 账户列表数据传输模型
 */
class OwnerListQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(OwnerListQuery, PageQuery);
	// 账户名称
	API_DTO_FIELD_DEFAULT(String, acct_name, ZH_WORDS_GETTER("owneraccount.ownerlist.acctname"));
	// 身份证号
	API_DTO_FIELD_DEFAULT(String, id_card, ZH_WORDS_GETTER("owneraccount.ownerlist.idcard"));
	// 联系方式
	API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("owneraccount.ownerlist.link"));
};


#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERLISTQUERY_H_

