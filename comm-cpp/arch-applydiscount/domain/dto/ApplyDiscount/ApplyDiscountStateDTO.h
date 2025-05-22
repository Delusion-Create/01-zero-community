#ifndef _ApplyDiscountStateDTO_H
#define _ApplyDiscountStateDTO_H

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * ÓÅ»ÝÉêÇë¸ú×Ù¼ÇÂ¼·ÖÒ³²éÑ¯¶ÔÏó
 */
class ApplyDiscountStateDTO : public oatpp::DTO
{
	DTO_INIT(ApplyDiscountStateDTO, DTO);

	// ÉóºË×´Ì¬
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("apply-discount.record.");
	}

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_ApplyDiscountStateDTO_H