#pragma once

#ifndef _EXREMINDERSDTO_H_
#define _EXREMINDERSDTO_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"


#include OATPP_CODEGEN_BEGIN(DTO)

class RemindersRmoveQuery : public PageQuery {

	DTO_INIT(RemindersRmoveQuery, DTO);


};


#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_