#pragma

#ifndef _EXPEDET_MAPPER_
#define _EXPEDET_MAPPER_

#include "Mapper.h"
#include "../../domain/do/expedet/ExpeDetDO.h"

/**
 * ·¿Îİ·ÑÓÃÃ÷Ï¸×Ö¶ÎÆ¥ÅäÓ³Éä
 */
class ExpedetBuildingFeeDetailMapper : public Mapper<ExpedetBuildingFeeDetailDO>
{
public:
	ExpedetBuildingFeeDetailDO mapper(ResultSet* resultSet) const override
	{
		ExpedetBuildingFeeDetailDO data;
		// ºËĞÄ×Ö¶ÎÓ³Éä
		data.setRoom_name(resultSet->getString("room_num"));
		data.setName(resultSet->getString("name"));
		data.setQianfei(resultSet->getInt("amount_owed"));

		return data;
	}
};


/**
 * ÒµÖ÷·ÑÓÃÃ÷Ï¸×Ö¶ÎÆ¥ÅäÓ³Éä
 */
class ExpedetOwnerFeeDetailMapper : public Mapper<ExpedetOwnerFeeDetailDO>
{
public:
	ExpedetOwnerFeeDetailDO mapper(ResultSet* resultSet) const override
	{
		ExpedetOwnerFeeDetailDO data;
		// ºËĞÄ×Ö¶ÎÓ³Éä
		data.setName(resultSet->getString("name"));
		data.setRoom_name(resultSet->getString("room_num"));
		data.setQianfei(resultSet->getInt("amount_owed"));

		return data;
	}
};

/**
 * ºÏÍ¬·ÑÓÃÃ÷Ï¸×Ö¶ÎÆ¥ÅäÓ³Éä
 */
class ExpedetContractFeeDetailMapper : public Mapper<ExpedetContractFeeDetailDO>
{
public:
	ExpedetContractFeeDetailDO mapper(ResultSet* resultSet) const override
	{
		ExpedetContractFeeDetailDO data;
		// ºËĞÄ×Ö¶ÎÓ³Éä
		data.setContract_name(resultSet->getString("contract_name"));
		data.setName(resultSet->getString("name"));
		data.setQianfei(resultSet->getInt("amount_owed"));

		return data;
	}
};

/**
 * ³µÁ¾·ÑÓÃÃ÷Ï¸×Ö¶ÎÆ¥ÅäÓ³Éä
 */
class ExpedetCarFeeDetailMapper : public Mapper<ExpedetCarFeeDetailDO>
{
public:
	ExpedetCarFeeDetailDO mapper(ResultSet* resultSet) const override
	{
		ExpedetCarFeeDetailDO data;
		// ºËĞÄ×Ö¶ÎÓ³Éä
		data.setCar_num(resultSet->getString("car_num"));
		data.setName(resultSet->getString("name"));
		data.setQianfei(resultSet->getInt("amount_owed"));

		return data;
	}
};

#endif