#include "stdafx.h"
#include "CommunityVenueController.h"

/*--- 分页查询场馆 ---*/
CommunityVenuePageJsonVO::Wrapper
CommunityVenueController::execQueryVenue(const CommunityVenueQuery::Wrapper& query) {
    auto jvo = CommunityVenuePageJsonVO::createShared();
    // TODO: 调用 Service/DAO 获取分页数据
    auto pageDto = CommunityVenuePageDTO::createShared();
    jvo->success(pageDto);
    return jvo;
}



/*--- 新增场馆 ---*/
StringJsonVO::Wrapper
CommunityVenueController::execAddVenue(const CommunityVenueAddDTO::Wrapper& dto,
    const PayloadDTO& payload) {
    auto jvo = StringJsonVO::createShared();
    if (!dto->name || dto->name->empty()) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }
    // TODO: 插入逻辑，生成 newId
    String newId = "generated-venue-id";
    jvo->success(newId);
    return jvo;
}

/*--- 修改场馆 ---*/
StringJsonVO::Wrapper
CommunityVenueController::execModifyVenue(const CommunityVenueModifyDTO::Wrapper& dto,
    const PayloadDTO& payload) {
    auto jvo = StringJsonVO::createShared();
    if (!dto->venueId || dto->venueId->empty()) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }
    // TODO: 更新逻辑
    jvo->success(dto->venueId);
    return jvo;
}

/*--- 删除场馆 ---*/
ListJsonVO<String>::Wrapper
CommunityVenueController::execDeleteVenue(const List<String>& ids) {
    auto jvo = ListJsonVO<String>::createShared();
    if (!ids) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }
    // TODO: 删除逻辑，返回删除后的 ID 列表或原列表
    jvo->success(ids);
    return jvo;
}
