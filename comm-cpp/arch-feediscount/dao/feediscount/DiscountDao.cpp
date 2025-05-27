#include "stdafx.h"
#include "DiscountDao.h"

#include "../../domain/do/feediscount/DiscountDo.h"
#include "../../domain/query/feediscount/DiscountQuery.h"


//************************************
std::string DiscountDAO::queryConditionBuilder(const BaWorkStQuery::Wrapper& query, SqlParams& params) {

}

uint64_t DiscountDAO::insert(const DiscountDo& iObj) {

}
uint64_t DiscountDAO::update(const DiscountDo& uObj) {
}
uint64_t DiscountDAO::delete_(const DiscountDo& dObj) {

}
	// 分页查询数据
std::list<DiscountDo> DiscountDAO::selectWithPage(const DiscountQuery::Wrapper& query) {

}
