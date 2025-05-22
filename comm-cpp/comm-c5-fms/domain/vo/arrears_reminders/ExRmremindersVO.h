#ifndef _OWEINFORMATIONVO_H_
#define _OWEINFORMATIONVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/arrears_reminders/ExRmremindersDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)

class OweInformationJsonVO : public JsonVO<ExRmremindersDTO::Wrapper> {
	DTO_INIT(OweInformationJsonVO, JsonVO<ExRmremindersDTO::Wrapper>);
};

class CombineOweInformationJsonVO : public JsonVO<CombineExRmremindersDTO::Wrapper> {
	DTO_INIT(CombineOweInformationJsonVO, JsonVO<CombineExRmremindersDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)

#endif // !_OWEINFORMATIONVO_H_