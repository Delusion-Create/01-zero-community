
#pragma once
#ifndef _COMMUNITYVENUE_QUERY_H_
#define _COMMUNITYVENUE_QUERY_H_

#include "domain/GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 场馆分页查询对象
 * 当前页面只支持按名称模糊查询
 */
class CommunityVenueQuery : public PageQuery {
public:
    DTO_INIT(CommunityVenueQuery, PageQuery);

    /* 场馆名称 */
    DTO_FIELD(String, name);
    DTO_FIELD_INFO(name) {
        info->description = ZH_WORDS_GETTER("venue.field.name");
    }

};

#include OATPP_CODEGEN_END(DTO)
#endif // _COMMUNITYVENUE_QUERY_H_
