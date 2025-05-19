#pragma once
#ifndef _OWNERDETAILDTO_H_
#define _OWNERDETAILDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 添加预存（账户明细）传输模型
*/
class OwnerDetailAddDTO : public oatpp::DTO
{
	DTO_INIT(OwnerDetailAddDTO, DTO);

	// 业主手机号
	API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("owneraccount.ownerdetail.link"));
	// 业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("owneraccount.ownerdetail.owner_name"));
	// 预存金额
	API_DTO_FIELD_DEFAULT(Float32, receivable_amount, ZH_WORDS_GETTER("owneraccount.ownerdetail.receivable_amount"));
	// 支付方式
	API_DTO_FIELD_DEFAULT(String, prime_rate, ZH_WORDS_GETTER("owneraccount.ownerdetail.prime_rate"));
	// 账户类型
	API_DTO_FIELD_DEFAULT(String, acct_type, ZH_WORDS_GETTER("owneraccount.ownerdetail.acct_type"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("owneraccount.ownerdetail.remark"));
	
};

/**
* 添加预存（账户明细）传输模型(比较完整）
*/
class OwnerDetailDTO : public OwnerDetailAddDTO
{
	DTO_INIT(OwnerDetailDTO, OwnerDetailAddDTO);

	// 账户编号
	API_DTO_FIELD_DEFAULT(String, ar_id, ZH_WORDS_GETTER("owneraccount.ownerdetail.arid"));
	// 交易编号
	API_DTO_FIELD_DEFAULT(String, acct_id, ZH_WORDS_GETTER("owneraccount.ownerdetail.acctid"));

};

/**
 * 预存明细分页传输对象
 */
class OwnerDetailPageDTO : public PageDTO<OwnerDetailDTO::Wrapper>
{
	DTO_INIT(OwnerDetailPageDTO, PageDTO<OwnerDetailDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERDETAILDTO_H_
