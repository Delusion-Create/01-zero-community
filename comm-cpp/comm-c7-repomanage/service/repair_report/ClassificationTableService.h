#pragma once
#ifndef _CLASSIFICATIONTABLE_SERVICE_H_
#define _CLASSIFICATIONTABLE_SERVICE_H_
#include <list>
#include "../../domain/dto/repair_report/ClassificationTableDTO.h"
#include "../../domain/do/repair_report/ClassificationTableDO.h"
#include "../../domain/query/repair_report/ClassificationTableQuery.h"
#include "../../domain/vo/repair_report/ClassificationTableVO.h"

class ClassificationTableService {
public:
	ClassificationTableListPageDTO::Wrapper listAll(const ClassificationTableQuery::Wrapper& query);
	std::list<ClassificationTableDO> listAllExport();
};
#endif // !_CLASSIFICATIONTABLE_SERVICE_H_
