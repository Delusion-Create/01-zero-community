#include "stdafx.h"
#include "CarPaymentService.h"
#include "../dao/CarPaymentDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

GetVehicleFeeDTO::Wrapper GetVehicleFeeService::getById(std::string id)
{
	// 查询数据
	GetVehicleFeeDAO dao;
	auto res = dao.selectById(id);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = GetVehicleFeeDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res,
		fee_id, FeeId,             // DTO field: fee_id
		fee_flag, FeeFlag,         // DTO field: fee_flag
		fee_type_cd, FeeTypeCd,   // DTO field: fee_type_cd
		value, Value,             // DTO field: value
		fee_name, FeeName,         // DTO field: fee_name
		state, State,             // DTO field: state
		create_time, CreateTime,     // DTO field: creat_time
		start_time, StartTime,     // DTO field: start_time
		end_time, EndTime,         // DTO field: end_time
		batch_id, BatchId,         // DTO field: batch_id
		owe_amount, OweAmount,     // DTO field: owe_amount (DO: float -> DTO: String)
		owner_id, OwnerId,         // DTO field: owner_id
		owner_name, OwnerName,     // DTO field: owner_name
		link, Link               // DTO field: link
	);
	return dto;
}

GetPaymentRecordsPageDTO::Wrapper GetPaymentRecordsService::listAll(const GetPaymentRecordsQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = GetPaymentRecordsPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	GetPaymentRecordsDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<GetPaymentRecordsDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (GetPaymentRecordsDO sub : result)
	{
		auto dto = GetPaymentRecordsDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub,
			fee_name, FeeName,
			value, Value,
			cycle, Cycle,                         // DO: float, DTO: Float64 (通常兼容)
			receivable_amount, ReceivableAmount,   // DO: float, DTO: Float64
			received_amount, ReceivedAmount,       // DO: float (field: received_amount), DTO: Float64 (Pascal: ReceivedAmount)
			create_time, CreateTime,
			pay_fee_time, PayFeeTime,
			cashier_name, CashierName,
			status_cd, StatusCd,
			remark, Remark
		);
		pages->addData(dto);
	}
	return pages;
}

GetPaymentDetailedRecordDTO::Wrapper GetPaymentDetailedRecordService::getById(std::string id)
{
	// 查询数据
	GetPaymentDetailedRecordDAO dao;
	auto res = dao.selectById(id);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = GetPaymentDetailedRecordDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, \
		fee_id, FeeId,
		cycle, Cycle,
		receivable_amount, ReceivableAmount,
		received_amount, ReceivedAmount,
		pay_fee_time, PayFeeTime,
		create_time, CreateTime,
		deadline_time, DeadlineTime,
		cashier_name, CashierName,
		status_cd, StatusCd,
		remark, Remark
	);
	return dto;
}

GetFeeModificationRecordsPageDTO::Wrapper GetFeeModificationRecordsService::listAll(const GetFeeModificationRecordsQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = GetFeeModificationRecordsPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	GetFeeModificationRecordsDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<GetFeeModificationRecordsDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (GetFeeModificationRecordsDO sub : result)
	{
		auto dto = GetFeeModificationRecordsDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, \
			fee_name, FeeName, \
			create_time, CreateTime, \
			start_time, StartTime, \
			create_user_name, CreateUserName
		);
		pages->addData(dto);
	}
	return pages;
}