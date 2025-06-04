#pragma once
#pragma once
#ifndef _EXPESUMDAO_H_
#define _EXPESUMDAO_H_
#include "BaseDAO.h"
#include "domain/query/expesum/ExpeSumQuery.h"
#include "domain/do/expesum/ExpeSumDO.h"



/*-------------楼栋收费率-------------*/
class BuildingRateDAO : public BaseDAO {
public:
    // 分页动态查询（支持多条件组合）
    std::list<BuildingRateDO> selectByPage(const BuildingRateQuery::Wrapper& query);



    // 动态构建WHERE条件（复用代码）
    std::string buildCondition(const BuildingRateQuery::Wrapper& query, SqlParams& params);
};




class FeeItemRateDAO : public BaseDAO {
public:
    std::list<FeeItemRateDO> selectByPage(const FeeItemRateQuery::Wrapper& query);
    // 动态构建WHERE条件（复用代码）
    std::string buildCondition(const FeeItemRateQuery::Wrapper& query, SqlParams& params);
};



/*           费用汇总-2         */
#endif