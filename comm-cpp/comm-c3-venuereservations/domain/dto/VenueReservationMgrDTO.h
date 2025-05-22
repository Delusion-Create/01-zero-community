#pragma once
#ifndef _VENUERESERVATIONMGRDTO_H_
#define _VENUERESERVATIONMGRDTO_H_

#include "../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class VenueReservationMgrDTO : public oatpp::DTO
{
    DTO_INIT(VenueReservationMgrDTO, DTO);
    // 预约ID
    API_DTO_FIELD_DEFAULT(String, reservation_id, ZH_WORDS_GETTER("VenueReservationMgr.field.reservation_id"));
    // 场馆名称
    API_DTO_FIELD_DEFAULT(String, venueName, ZH_WORDS_GETTER("VenueReservationMgr.field.venueName"));
    // 预约时间
    API_DTO_FIELD_DEFAULT(String, reservationTime, ZH_WORDS_GETTER("VenueReservationMgr.field.reservationTime"));
    // 预约状态
    API_DTO_FIELD_DEFAULT(String, reservationStatus, ZH_WORDS_GETTER("VenueReservationMgr.field.reservationStatus"));
    // 预约人ID
    API_DTO_FIELD_DEFAULT(String, customer_id, ZH_WORDS_GETTER("VenueReservationMgr.field.customer_id"));
    // 预约人姓名
    API_DTO_FIELD_DEFAULT(String, customerName, ZH_WORDS_GETTER("VenueReservationMgr.field.customerName"));
};

class VenueReservationMgrPageDTO : public PageDTO<VenueReservationMgrDTO::Wrapper>
{
    DTO_INIT(VenueReservationMgrPageDTO, PageDTO<VenueReservationMgrDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif