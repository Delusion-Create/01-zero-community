#include "stdafx.h"
#include "DiscountDao.h"

#include "../../domain/do/feediscount/DiscountDo.h"
#include "../../domain/query/feediscount/DiscountQuery.h"


//************************************
std::string DiscountDAO::queryConditionBuilder(const DiscountQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << "WHERE 1=1 ";
	if (query->discount_id) {
		sqlCondition << "AND discount_id = ? ";
		SQLPARAMS_PUSH(params,"s",std::string,query->discount_id.getValue(""));
	}

	if (query->discount_name) {
		sqlCondition << "AND discount_name = ？ ";
		SQLPARAMS_PUSH(params,"s",std::string,query->discount_name.getValue(""));
	}

	if (query->discount_type) {
		sqlCondition << "AND discount_type = ？ ";
		SQLPARAMS_PUSH(params, "s", std::string, query->discount_type.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t DiscountDAO::insert(const DiscountDo& iObj) {
	SqlParams params;
	string sql_fee_discount = "INSERT INTO fee_discount VALUES(?,?,?,?,?,?, NOW() ,'0') ";
	uint64_t RE_fee_discount= sqlSession->executeUpdate(sql_fee_discount,"%s%s%s%s%s%s" //6个
		,iObj.getDIscountId(),iObj.getCommunityId(),iObj.getDiscountType(),iObj.getDiscountName(),
		iObj.getDiscountDesc(), iObj.getRuleId()/*,iObj.getCreateTime())*/);
	if (RE_fee_discount == 0) {
		return -1;
	}

	std::vector<string> discountspecid = iObj.getDiscountSpecId();
	std::vector<string> specid = iObj.getSpecId();
	std::vector<string> specname = iObj.getSpecName();
	std::vector<string> specvalue = iObj.getSpecValue();
	int len = specid.size();

	string sql_fee_discount_spec = "INSERT INTO fee_discount_spec VALUES(?,?,?,?,?,?, NOW() ,'0' ) ";


	for (int i = 0;i < len;i++) {
		uint64_t RE_fee_discount_spec = sqlSession->executeUpdate(sql_fee_discount_spec, "%s%s%s%s%s%s",	//6个
			discountspecid[i], iObj.getDIscountId(), iObj.getCommunityId(), specid[i], specname[i], specvalue[i]/*,iObj.getCreateTime()*/);
		if (RE_fee_discount_spec == 0) {
			return -1;
		}
	}
	return 1;
}
uint64_t DiscountDAO::update(const DiscountDo& uObj) {
	return 1;
}
uint64_t DiscountDAO::delete_(const DiscountDo& dObj) {
	return 1;
}
	// 分页查询数据
vector<DiscountDo> DiscountDAO::selectWithPage(const DiscountQuery::Wrapper& query) {
	vector<DiscountDo> re;
	return re;
}
