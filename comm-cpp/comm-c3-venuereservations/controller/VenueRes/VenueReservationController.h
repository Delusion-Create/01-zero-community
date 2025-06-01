#pragma once
#ifndef _VENUERESERVATIONCONTROLLER_H_
#define _VENUERESERVATIONCONTROLLER_H_

#include "domain/vo/VenueReservationMgrVO.h"
#include "domain/dto/VenueReservationMgrDTO.h"
#include "domain/query/VenueReservationMgrQuery.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class VenueReservationController : public oatpp::web::server::api::ApiController
{
    //定义控制器访问入口
    API_ACCESS_DECLARE(VenueReservationController);

    // 获取场馆场地预约列表接口声明
    ENDPOINT_INFO(queryAllReservations)
    {   
        
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("VenueReservationMgr.get.summary"), VenueReservationMgrPageJsonVO::Wrapper);
        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "venueName", ZH_WORDS_GETTER("VenueReservationMgr.field.venueName"), "Stadium 1", false);
        API_DEF_ADD_QUERY_PARAMS(String, "reservationStatus", ZH_WORDS_GETTER("VenueReservationMgr.field.reservationStatus"), "Confirmed", false);
        API_DEF_ADD_RSP_JSON_WRAPPER(VenueReservationMgrPageJsonVO);
    }
    ENDPOINT(API_M_GET, "/venuereservations/query-reservation-page", queryAllReservations, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, VenueReservationMgrQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryAllReservations(query));
    }

    // 添加预约接口声明
    ENDPOINT_INFO(addReservation)
    {
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("VenueReservationMgr.add.summary"), VenueReservationMgrJsonVO::Wrapper);
    }
    ENDPOINT(API_M_POST, "/venuereservations/add-reservation", addReservation, BODY_DTO(VenueReservationMgrDTO::Wrapper, reservationDTO), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_RESP_VO(execAddReservation(reservationDTO));
    }

private:
    VenueReservationMgrPageJsonVO::Wrapper execQueryAllReservations(const VenueReservationMgrQuery::Wrapper& query);
    VenueReservationMgrJsonVO::Wrapper execAddReservation(const VenueReservationMgrDTO::Wrapper& reservationDTO);
};

#include OATPP_CODEGEN_END(ApiController)
#endif // !_VENUERESERVATIONCONTROLLER_H_