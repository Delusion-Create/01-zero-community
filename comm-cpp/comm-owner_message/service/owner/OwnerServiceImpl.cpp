#include "stdafx.h"
#include "OwnerService.h"
#include "OwnerServiceImpl.h"
#include "oatpp/core/utils/ConversionUtils.hpp"


oatpp::Object<OwnerInfoVO> OwnerServiceImpl::getOwnerById(const oatpp::Int32& ownerId) 
{
    auto ownerRecord = ownerDao->selectOwnerById(ownerId);

    // 4. 转换为DTO对象
    auto ownerDto = OwnerInfoVO::createShared();
    ownerDto->ownerId = ownerRecord->ownerId;
    ownerDto->name = ownerRecord->name;
    ownerDto->gender = ownerRecord->gender;
    ownerDto->age = ownerRecord->age;
    ownerDto->idCard = ownerRecord->idCard;
    ownerDto->contact = ownerRecord->contact;

    return ownerDto;
}