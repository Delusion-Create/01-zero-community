#pragma once

#include "domain/vo/owner/OwnerInfoVO.h"
#include "oatpp/core/macro/component.hpp"
#include "dao/owner/OwnerDao.h"
#include "controller/OtherComponent.hpp"

class OwnerService {
protected:
    OATPP_COMPONENT(std::shared_ptr<OwnerDao>, ownerDao); // 注入DAO组件
public:
    /**
     * 根据业主ID查询业主详情
     * @param ownerId - 业主ID
     * @return OwnerInfoVO::Wrapper - 业主详情DTO
     */
    virtual oatpp::Object<OwnerInfoVO> getOwnerById(const oatpp::Int32& ownerId) = 0;
}; 
