#pragma once
#ifndef _PAYREMAINBUMAPPER_H_
#define _PAYREMAINBUMAPPER_H_
#include "../../domain/do/arrears_reminders/PayRemainBuDO.h"
#include "Mapper.h"
class PayRemainBuMapper : public Mapper<PayRemainBuDO>
{
public:
	PayRemainBuDO mapper(ResultSet* res) const override
	{
		PayRemainBuDO data;
		data.setOfc_Id(res->getString(1));
		data.setOwner_Name(res->getString(2));
		data.setPayer_Obj_Name(res->getString(3));
		data.setFee_Name(res->getString(4));
		data.setAmountd_Owed(res->getString(5));;
		data.setStart_Time(res->getString(6));
		data.setCallable_Way(res->getString(7));
		data.setStaff_Name(res->getString(8));
		data.setState(res->getString(9));
		data.setRemark(res->getString(10));
		data.setCreate_Time(res->getString(11));
		return data;
	}
};
#endif // !_PAYREMAINBUMAPPER_H_
