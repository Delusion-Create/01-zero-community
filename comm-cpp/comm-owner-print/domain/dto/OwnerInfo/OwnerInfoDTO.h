#ifndef _OWNERINFO_DTO_
#define _OWNERINFO_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 入住/退出房屋传输对象
*/
class OwnerInfoAddDTO : public oatpp::DTO
{
	DTO_INIT(OwnerInfoAddDTO, DTO);
	// 业主ID
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("OwnerInfo.field.owner_id"));
	// 房间ID
	API_DTO_FIELD_DEFAULT(String, room_id, ZH_WORDS_GETTER("OwnerInfo.field.room_id"));
	// 用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("OwnerInfo.field.user_id"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("OwnerInfo.field.remark"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 入住/退出房屋传输对象
 */
class OwnerInfoDTO : public OwnerInfoAddDTO
{
	DTO_INIT(OwnerInfoDTO, OwnerInfoAddDTO);

	// 主键 关系id
	API_DTO_FIELD_DEFAULT(String, rel_id, ZH_WORDS_GETTER("OwnerInfo.field.rel_id"));

};


/**
* 入住/退出房屋分页传输对象
*/
class OwnerInfoPageDTO : public PageDTO<OwnerInfoDTO::Wrapper>
{
	DTO_INIT(OwnerInfoPageDTO, PageDTO<OwnerInfoDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif