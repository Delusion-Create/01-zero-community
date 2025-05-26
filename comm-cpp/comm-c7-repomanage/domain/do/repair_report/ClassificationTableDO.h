#pragma once
#ifndef _CLASSIFICATIONTABlE_DO_H
#define _CLASSIFICATIONTABlE_DO_H
#include "../DoInclude.h"

class ClassificationTableDO {	
	CC_SYNTHESIZE(string, public_area,PublicArea);
	CC_SYNTHESIZE(string, repair_type_name,RepairTypeName);
	CC_SYNTHESIZE(INT32, num,Num);
public:
	ClassificationTableDO() {
		repair_type_name = " ";
		public_area = " ";
		num = 0;
	}
	ClassificationTableDO(string repair_type_name,string public_area,INT32 num) {
		this->repair_type_name=repair_type_name;
		this->public_area=public_area;
		this->num=num;
	}
};
typedef std::shared_ptr<ClassificationTableDO> PtrClassificationTableDO;
#endif // !_CLASSIFICATIONTABlE_DO_H
