#pragma once

#include "../../GlobalInclude.h"
#include "oatpp/core/macro/codegen.hpp"
#include "oatpp/core/Types.hpp"

#include OATPP_CODEGEN_BEGIN(DTO)

class OwnerInfoVO : public oatpp::DTO {
    DTO_INIT(OwnerInfoVO, DTO)

    DTO_FIELD(Int32, ownerId, "owner_id");
    DTO_FIELD(String, name, "name");
    DTO_FIELD(String, gender, "gender");
    DTO_FIELD(Int32, age, "age");
    DTO_FIELD(String, idCard, "id_card");
    DTO_FIELD(String, contact, "contact");
};

#include OATPP_CODEGEN_END(DTO)

