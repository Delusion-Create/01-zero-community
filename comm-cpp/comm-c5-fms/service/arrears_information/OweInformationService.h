#pragma once
#ifndef _OWEINFORMATIONSERVICE_H_
#define _OWEINFORMATIONSERVICE_H_

#include "Macros.h"
#include "../../dao/arrears_information/OweInformationMapper.h"
#include "../../dao/arrears_information/OweInformationDAO.h"
#include "../../domain/dto/arrears_information/OweInformationDTO.h"
#include "../../domain/do/arrears_information/OweInformationDo.h"
#include <iostream>


class OweInformationService
{
public:
	std::vector<std::vector<std::string>> getVectorData();
};



#endif // !_OWEINFORMATIONSERVICE_H_