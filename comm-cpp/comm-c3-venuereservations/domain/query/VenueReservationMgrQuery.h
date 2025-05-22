#pragma once
#ifndef _VENUERESERVATIONMGRQUERY_H_
#define _VENUERESERVATIONMGRQUERY_H_

#include "../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)
class VenueReservationMgrQuery : public PageQuery
{
    DTO_INIT(VenueReservationMgrQuery, DTO);

    // 场馆名称
    API_DTO_FIELD_DEFAULT(String, venueName, ZH_WORDS_GETTER("VenueReservationMgr.field.venueName"));
    // 预约状态
    API_DTO_FIELD_DEFAULT(String, reservationStatus, ZH_WORDS_GETTER("VenueReservationMgr.field.reservationStatus"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VENUERESERVATIONMGRQUERY_H_