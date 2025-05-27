//#ifndef _OWNERLIST_QUERY_
//#define _OWNERLIST_QUERY_
//
//#include "../../GlobalInclude.h"
//#include "domain/query/PageQuery.h"
//
//#include OATPP_CODEGEN_BEGIN(DTO)
//
///**
// * 示例分页查询对象
// */
//class OwnerListQuery : public PageQuery
//{
//	DTO_INIT(OwnerListQuery, PageQuery);
//	// 姓名
//	DTO_FIELD(String, name);
//	DTO_FIELD_INFO(name) {
//		info->description = ZH_WORDS_GETTER("sample.field.name");
//	}
//	// 性别
//	DTO_FIELD(String, sex);
//	DTO_FIELD_INFO(sex) {
//		info->description = ZH_WORDS_GETTER("sample.field.sex");
//	}
//	// 年龄
//	DTO_FIELD(UInt32, age);
//	DTO_FIELD_INFO(age) {
//		info->description = ZH_WORDS_GETTER("sample.field.age");
//	}
//};
//
//#include OATPP_CODEGEN_END(DTO)
//#endif // !_SAMPLE_QUERY_



#pragma once

#ifndef _OWNER_LIST_QUERY_
#define _OWNER_LIST_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 业主列表查询对象
 */
class OwnerListQuery : public PageQuery
{
    DTO_INIT(OwnerListQuery, PageQuery);
    // 业主成员ID
    DTO_FIELD(String, member_id);
    DTO_FIELD_INFO(member_id) {
        info->description = ZH_WORDS_GETTER("owner.field.member_id");
    }
    // 业主ID
    DTO_FIELD(String, owner_id);
    DTO_FIELD_INFO(owner_id) {
        info->description = ZH_WORDS_GETTER("owner.field.owner_id");
    }
    // 业务ID
    DTO_FIELD(String, b_id);
    DTO_FIELD_INFO(b_id) {
        info->description = ZH_WORDS_GETTER("owner.field.b_id");
    }
    // 业主名称
    DTO_FIELD(String, name);
    DTO_FIELD_INFO(name) {
        info->description = ZH_WORDS_GETTER("owner.field.name");
    }
    // 性别
    DTO_FIELD(String, sex);
    DTO_FIELD_INFO(sex) {
        info->description = ZH_WORDS_GETTER("owner.field.sex");
    }
    // 年龄
    DTO_FIELD(String, age);
    DTO_FIELD_INFO(age) {
        info->description = ZH_WORDS_GETTER("owner.field.age");
    }
    // 联系人手机号
    DTO_FIELD(String, link);
    DTO_FIELD_INFO(link) {
        info->description = ZH_WORDS_GETTER("owner.field.link");
    }
    // 用户ID
    DTO_FIELD(String, user_id);
    DTO_FIELD_INFO(user_id) {
        info->description = ZH_WORDS_GETTER("owner.field.user_id");
    }
    // 小区ID
    DTO_FIELD(String, community_id);
    DTO_FIELD_INFO(community_id) {
        info->description = ZH_WORDS_GETTER("owner.field.community_id");
    }
    // 身份证号码
    DTO_FIELD(String, id_card);
    DTO_FIELD_INFO(id_card) {
        info->description = ZH_WORDS_GETTER("owner.field.id_card");
    }
    // 业主成员状态
    DTO_FIELD(String, state);
    DTO_FIELD_INFO(state) {
        info->description = ZH_WORDS_GETTER("owner.field.state");
    }
    // 业主标识
    DTO_FIELD(String, owner_flag);
    DTO_FIELD_INFO(owner_flag) {
        info->description = ZH_WORDS_GETTER("owner.field.owner_flag");
    }
};

//class OwnerListQueryWrapper : public PageQueryWrapper<OwnerListQuery>
//{
//    DTO_WRAPPER(OwnerListQueryWrapper, OwnerListQuery);
//};

#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNER_LIST_QUERY_