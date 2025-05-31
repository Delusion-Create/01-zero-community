#include "stdafx.h"
#include "service/feediscount/DiscountService.h"

#include "../../domain/do/feediscount/DiscountDo.h"
#include "../../domain/query/feediscount/DiscountQuery.h"
 
#include "id/UuidFacade.h"


string DiscountService::saveData(const DiscountAddDTO::Wrapper& dto, const PayloadDTO& payload) {
	DiscountDo data;
	UuidFacade uuid;

	string discountId = uuid.genUuid().substr(0,30);
	string commuId = uuid.genUuid().substr(0, 30);
	string ruleId = uuid.genUuid().substr(0, 30);
	
	std::cout << ruleId << std::endl;

	//获得 oatpp::Vector与长度
	oatpp::Vector<oatpp::String> specName = dto->spec_name;
	oatpp::Vector<oatpp::String> specValue = dto->spec_value;
	int Specsize = specName->size();
	std::cout << Specsize << std::endl;
	//生成specId 和 discountSpecId
	vector<string> specId;
	for (int i = 1;i <= Specsize;i++) {
		specId.push_back(uuid.genUuid().substr(0, 30));
	}

	vector<string> discountSpecId;
	for (int i = 1;i <= Specsize;i++) {
		discountSpecId.push_back(uuid.genUuid().substr(0, 30));
	}


	// oatp::Vector<oatpp::String> 转为 std::Vector<string>
	std::vector<string> newSpecName;
	for (const auto& item : *specName) {
		const char* cstr = item->c_str();
		string va(cstr);
		newSpecName.push_back(va);
	}

	std::vector<string> newSpecValue;
	for (const auto& item : *specValue) {
		const char* cstr = item->c_str();
		string va(cstr);
		newSpecValue.push_back(va);
	}
	

	
	//赋值
	data.setDIscountId(discountId);
	data.setCommunityId(commuId);
	data.setDiscountSpecId(discountSpecId);
	data.setSpecId(specId);
	data.setSpecName(newSpecName);
	data.setSpecValue(newSpecValue);
	data.setRuleId(ruleId);

	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,
		DiscountType, discount_type,
		DiscountName, discount_name,
		DiscountDesc, discount_desc)
		string rec;
	if (dao.insert(data) == 1) {
		rec = discountId;
	}
	else {
		rec = "";
	}

	return rec;
}