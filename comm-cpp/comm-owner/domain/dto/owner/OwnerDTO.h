#pragma once

#ifndef _OWNER_DTO_
#define _OWNER_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * (添加业主)新增数据传输对象
 */
class OwnerAddDTO : public oatpp::DTO
{
    DTO_INIT(OwnerAddDTO, DTO);
    // 姓名
    DTO_FIELD(String, name);
    DTO_FIELD_INFO(name) {
        info->description = ZH_WORDS_GETTER("owner.field.name");
        info->required = true; // 必填
    }
    // 手机
    DTO_FIELD(String, link);
    DTO_FIELD_INFO(link) {
        info->description = ZH_WORDS_GETTER("owner.field.link");
        info->required = true; // 必填
    }
    // 身份证
    DTO_FIELD(String, idCard);
    DTO_FIELD_INFO(idCard) {
        info->description = ZH_WORDS_GETTER("owner.field.id_card");
        info->required = false; // 可选
    }
    // 性别
    DTO_FIELD(String, sex);
    DTO_FIELD_INFO(sex) {
        info->description = ZH_WORDS_GETTER("owner.field.sex");
        info->required = true; // 必填
    }
    // 门禁钥匙
    DTO_FIELD(String, accessKey);
    DTO_FIELD_INFO(accessKey) {
        info->description = ZH_WORDS_GETTER("owner.field.accessKey");
        info->required = false; // 可选
    }
    // 家庭住址
    DTO_FIELD(String, homeAddress);
    DTO_FIELD_INFO(homeAddress) {
        info->description = ZH_WORDS_GETTER("owner.field.address");
        info->required = false; // 可选
    }
    // 备注
    DTO_FIELD(String, remarks);
    DTO_FIELD_INFO(remarks) {
        info->description = ZH_WORDS_GETTER("owner.field.remarks");
        info->required = false; // 可选
    }
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);

};


/**
 * 业主传输对象
 */
class OwnerDTO : public OwnerAddDTO {
    DTO_INIT(OwnerDTO,OwnerAddDTO);
    //业主id
    DTO_FIELD(String,owner_id);
    DTO_FIELD_INFO(owner_id) {
        info->description = ZH_WORDS_GETTER("owner.field.owner_id");
        info->required = true; // 必填
    }
};

/**
 * 修改业主传输对象
 */
class OwnerUpdateDTO : public OwnerAddDTO
{
	DTO_INIT(OwnerUpdateDTO, OwnerAddDTO);
	// 编号
	DTO_FIELD(String,owner_id);
	DTO_FIELD_INFO(owner_id) {
		info->description = ZH_WORDS_GETTER("owner.field.owner_id");
		info->required = true; // 必填
	}
	
};


/**
 * 选择业主列表传输对象(分页)
 */
class OwnerQueryDTO : public PageDTO<OwnerDTO::Wrapper>
{
    DTO_INIT(OwnerQueryDTO,PageDTO<OwnerDTO::Wrapper>);

    // 房屋编号楼栋-单元-房屋
    DTO_FIELD(String, room_id);
    DTO_FIELD_INFO(room_id) {
        info->description = ZH_WORDS_GETTER("owner.field.room_id");
    }

    // 业主名称
    DTO_FIELD(String, ownerName);
    DTO_FIELD_INFO(ownerName) {
        info->description = ZH_WORDS_GETTER("owner.field.ownerName");
    }

    // 分页参数
    DTO_FIELD(Int32, page);
    DTO_FIELD(Int32, pageSize);

    DTO_FIELD_INFO(page) {
        info->description = ZH_WORDS_GETTER("common.field.page");
    }
    DTO_FIELD_INFO(pageSize) {
        info->description = ZH_WORDS_GETTER("common.field.pageSize");
    }
};



#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNER_DTO_