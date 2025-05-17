#ifndef _OWEINFORMATIONVO_H_
#define _OWEINFORMATIONVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/arrears_information/OweInformationDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)

class OweInformationJsonVO : public JsonVO<OweInformationDTO::Wrapper> {
	DTO_INIT(OweInformationJsonVO, JsonVO<OweInformationDTO::Wrapper>);
};

class CombineOweInformationJsonVO : public JsonVO<CombineOweInformationDTO::Wrapper> {
	DTO_INIT(CombineOweInformationJsonVO, JsonVO<CombineOweInformationDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)

#endif // !_OWEINFORMATIONVO_H_