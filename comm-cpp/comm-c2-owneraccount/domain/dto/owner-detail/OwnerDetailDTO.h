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
	API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("owneraccount.owner-detail.link"), true);
	// 业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("owneraccount.owner-detail.owner-name"), true);
	// 预存金额
	API_DTO_FIELD_DEFAULT(Float32, receivable_amount, ZH_WORDS_GETTER("owneraccount.owner-detail.receivable-amount"), true);
	// 支付方式
	API_DTO_FIELD_DEFAULT(String, prime_rate, ZH_WORDS_GETTER("owneraccount.owner-detail.prime-rate"), true);
	// 账户类型
	API_DTO_FIELD_DEFAULT(String, acct_type, ZH_WORDS_GETTER("owneraccount.owner-detail.acct-type"), true);
	// 备注（说明）
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("owneraccount.owner-detail.remark"), false);

};

/**
* 账户明细传输模型(比较完整）
*/
class OwnerDetailDTO : public OwnerDetailAddDTO
{
	DTO_INIT(OwnerDetailDTO, OwnerDetailAddDTO);

	// 账户id
	API_DTO_FIELD_DEFAULT(String, acct_id, ZH_WORDS_GETTER("owneraccount.owner-detail.acct-id"));
	// 交易id
	API_DTO_FIELD_DEFAULT(String, ar_id, ZH_WORDS_GETTER("owneraccount.owner-detail.ar-id"));
	// 明细id
	API_DTO_FIELD_DEFAULT(String, detail_id, ZH_WORDS_GETTER("owneraccount.owner-detail.detail-id"));
	// 明细类型
	API_DTO_FIELD_DEFAULT(String, detail_type, ZH_WORDS_GETTER("owneraccount.owner-detail.detial-type"));
	// 交易时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("owneraccount.owner-detail.create-time"));
	// 账户金额
	API_DTO_FIELD_DEFAULT(String, amount, ZH_WORDS_GETTER("owneraccount.owner-detail.amount"));

};

/**
 * 账户明细分页传输对象
 */
class OwnerDetailPageDTO : public PageDTO<OwnerDetailDTO::Wrapper>
{
	DTO_INIT(OwnerDetailPageDTO, PageDTO<OwnerDetailDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERDETAILDTO_H_
