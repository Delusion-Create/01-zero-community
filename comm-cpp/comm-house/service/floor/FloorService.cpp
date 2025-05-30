#include "stdafx.h"
#include "FloorService.h"
#include "../../dao/floor/FloorDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

bool FloorService::removeData(const oatpp::List<oatpp::String>& ids)
{
	FloorDAO dao;
	dao.getSqlSession()->beginTransaction();
	int rows = 0;
	for (auto one : *ids.get())
	{
		rows += dao.deleteById(one.getValue({}));
	}
	if (rows == ids->size())
	{
		dao.getSqlSession()->commitTransaction();
		return true;
	}
	dao.getSqlSession()->rollbackTransaction();
	return false;
}