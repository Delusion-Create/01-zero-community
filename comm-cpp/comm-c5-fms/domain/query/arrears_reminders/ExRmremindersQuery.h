#pragma once

#ifndef _EXRMREMINDERSDTO_H_
#define _EXRMREMINDERSDTO_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"


#include OATPP_CODEGEN_BEGIN(DTO)

class ExRemindersRmoveQuery : public PageQuery {

	DTO_INIT(ExRemindersRmoveQuery, DTO);


};


#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_