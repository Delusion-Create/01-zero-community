#include "stdafx.h"
#include "OwnerDetailController.h"

OwnerDetailPageJsonVO::Wrapper OwnerDetailController::execQueryAll(const OwnerDetailQuery::Wrapper& query)
{
    return{};
}

StringJsonVO::Wrapper OwnerDetailController::execAddOwnerDetail(const OwnerDetailAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
    return{};
}

ListJsonVO<String>::Wrapper OwnerDetailController::execRemoveOwnerDetail(const List<String>& ids)
{
    return{};
}
