#include "stdafx.h"
#include "OwnerDAO.h"
#include "OwnerMapper.h"
#include <sstream>

std::string OwnerDAO::queryConditionBuilder(const OwnerListQuery::Wrapper& query, SqlParams& params)
{
    std::stringstream sqlCondition;
    sqlCondition << " WHERE 1=1";

    if (query->member_id) {
        sqlCondition << " AND `member_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->member_id.getValue(""));
    }
    if (query->owner_id) {
        sqlCondition << " AND `owner_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->owner_id.getValue(""));
    }
    if (query->b_id) {
        sqlCondition << " AND `b_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->b_id.getValue(""));
    }
    if (query->name) {
        sqlCondition << " AND `name`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
    }
    if (query->sex) {
        sqlCondition << " AND `sex`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->sex.getValue(""));
    }
    if (query->age) {
        sqlCondition << " AND `age`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->age.getValue(""));
    }
    if (query->link) {
        sqlCondition << " AND `link`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
    }
    if (query->user_id) {
        sqlCondition << " AND `user_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->user_id.getValue(""));
    }
    if (query->community_id) {
        sqlCondition << " AND `community_id`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
    }
    if (query->id_card) {
        sqlCondition << " AND `id_card`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->id_card.getValue(""));
    }
    if (query->state) {
        sqlCondition << " AND `state`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
    }
    if (query->owner_flag) {
        sqlCondition << " AND `owner_flag`=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->owner_flag.getValue(""));
    }

    return sqlCondition.str();
}

uint64_t OwnerDAO::count(const OwnerListQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql = "SELECT COUNT(*) FROM building_owner ";
    sql += queryConditionBuilder(query, params);
    return sqlSession->executeQueryNumerical(sql, params);
}

std::list<OwnerDO> OwnerDAO::selectWithPage(const OwnerListQuery::Wrapper& query)
{
    SqlParams params;
    std::string sql = "SELECT member_id, owner_id, b_id, name, sex, age, link, user_id, remark, create_time, status_cd, owner_type_cd, community_id, id_card, state, owner_flag, address FROM building_owner ";
    sql += queryConditionBuilder(query, params);
    sql += " ORDER BY IFNULL(`update_time`, `create_time`) DESC, `id` DESC ";
    sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

    OwnerMapper mapper;
    return sqlSession->executeQuery<OwnerDO>(sql, mapper, params);
}

PtrOwnerDO OwnerDAO::selectById(std::string id)
{
    std::string sql = "SELECT member_id, owner_id, b_id, name, sex, age, link, user_id, remark, create_time, status_cd, owner_type_cd, community_id, id_card, state, owner_flag, address FROM building_owner WHERE `member_id`=?";
    PtrOwnerMapper mapper;
    return sqlSession->executeQueryOne<PtrOwnerDO>(sql, mapper, "%s", id);
}

int OwnerDAO::insert(const OwnerDO& iObj)
{
    std::string sql = "INSERT INTO `building_owner` (`member_id`, `owner_id`, `b_id`, `name`, `sex`, `age`, `link`, `user_id`, `remark`, `create_time`, `status_cd`, `owner_type_cd`, `community_id`, `id_card`, `state`, `owner_flag`, `address`) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";
    return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
        iObj.getMemberId(), iObj.getOwnerId(), iObj.getBId(),
        iObj.getName(), iObj.getSex(), iObj.getAge(), iObj.getLink(),
        iObj.getUserId(), iObj.getRemark(), iObj.getCreateTime(),
        iObj.getStatusCd(), iObj.getOwnerTypeCd(), iObj.getCommunityId(),
        iObj.getIdCard(), iObj.getState(), iObj.getOwnerFlag(),
        iObj.getAddress());
}

int OwnerDAO::update(const OwnerDO& uObj)
{
    std::string sql = "UPDATE `building_owner` SET `owner_id`=?, `b_id`=?, `name`=?, `sex`=?, `age`=?, `link`=?, `user_id`=?, `remark`=?, `create_time`=?, `status_cd`=?, `owner_type_cd`=?, `community_id`=?, `id_card`=?, `state`=?, `owner_flag`=?, `address`=? WHERE `member_id`=?";
    return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
        uObj.getOwnerId(), uObj.getBId(), uObj.getName(),
        uObj.getSex(), uObj.getAge(), uObj.getLink(), uObj.getUserId(),
        uObj.getRemark(), uObj.getCreateTime(), uObj.getStatusCd(),
        uObj.getOwnerTypeCd(), uObj.getCommunityId(), uObj.getIdCard(),
        uObj.getState(), uObj.getOwnerFlag(), uObj.getAddress(),uObj.getMemberId());
}

int OwnerDAO::deleteById(std::string id)
{
    std::string sql = "DELETE FROM `building_owner` WHERE `member_id`=?";
    return sqlSession->executeUpdate(sql, "%s", id);
}