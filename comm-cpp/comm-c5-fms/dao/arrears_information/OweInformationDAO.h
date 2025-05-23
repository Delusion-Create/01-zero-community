#pragma once
#ifndef _OWEINFORMATIONDAO_H_
#define _OWEINFORMATIONDAO_H_
#include "../../domain/do/arrears_information/OweInformationDo.h"
#include "BaseDAO.h"
#include <list>
class OweInformationDAO : BaseDAO
{
public:
	std::list<OweInformationDo> getAll();
};
#endif // !_OWEINFORMATIONDAO_H_
