#pragma once

#include "OwnerService.h"


class OwnerServiceImpl : public OwnerService {
public:
    oatpp::Object<OwnerInfoVO> getOwnerById(const oatpp::Int32& ownerId) override;
};
