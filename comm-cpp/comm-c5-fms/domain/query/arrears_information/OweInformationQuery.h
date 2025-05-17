#ifndef _OWEINFORMATIONQUERY_H_
#define _OWEINFORMATIONQUERY_H_

#include "../../GlobalInclude.h"
#include "../../../../lib-oatpp/include/domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class OweInformationQuery : public PageQuery
{
	DTO_INIT(OweInformationQuery, PageQuery);
	DTO_FIELD(String, building);
	DTO_FIELD_INFO(building) {
		info->description = ZH_WORDS_GETTER("owe.building");
	}
	DTO_FIELD(String, unit);
	DTO_FIELD_INFO(unit) {
		info->description = ZH_WORDS_GETTER("owe.unit");
	}
	DTO_FIELD(String, home);
	DTO_FIELD_INFO(home) {
		info->description = ZH_WORDS_GETTER("owe.home");
	}
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_OWEINFORMATIONQUERY_H_