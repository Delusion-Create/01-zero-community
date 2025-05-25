/*
 Copyright Zero One Star. All rights reserved.

 @Author: KBchulan
 @Date: 2024/5/24

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/

#include <stdafx.h>

#include "DataStatDAO.h"
#include "DataStatMapper.h"

ExpenseStatDTO::Wrapper DataStatDao::queryExpense(const ExpenseStatQuery::Wrapper& query) {
    auto expenStatDTO = ExpenseStatDTO::createShared();

    expenStatDTO->receiveAmount = queryreceiveAmount(query);
	expenStatDTO->owingAmount = queryowingAmount(query);
	expenStatDTO->discountAmount = querydiscountAmount(query);
	expenStatDTO->penaltyAmount = querylateFeeAmount(query);
	expenStatDTO->accountDeposit = queryaccountPreAmount(query);
	expenStatDTO->accountDeduction = queryaccountDeductAmount(query);
	expenStatDTO->tmpCarIncome = querytempCarIncomeAmount(query);
	expenStatDTO->depositRefund = querydepositRefundAmount(query);
	expenStatDTO->refundOrderCount = queryrefundOrderCount(query);
	expenStatDTO->refundAmount = queryrefundAmount(query);
	expenStatDTO->chargingAmount = querychargeAmount(query);
	expenStatDTO->monthlyCardIncome = querymonthCardReceiveAmount(query);

    return expenStatDTO;
}

WorkOrderStatDTO::Wrapper DataStatDao::queryWorkOrder(const WorkOrderStatQuery::Wrapper& query) {
	auto workOrderStatDTO = WorkOrderStatDTO::createShared();

	workOrderStatDTO->complaintCount = querycomplaintCount(query);
	workOrderStatDTO->unfinishedComplaintCount = queryunfinishedComplaintCount(query);
	workOrderStatDTO->finishedComplaintCount = queryfinishedComplaintCount(query);
	workOrderStatDTO->repairCount = queryrepairCount(query);
	workOrderStatDTO->unfinishedRepairCount = queryunfinishedRepairCount(query);
	workOrderStatDTO->finishedRepairCount = queryfinishedRepairCount(query);
	workOrderStatDTO->inspectionCount = queryinspectionCount(query);
	workOrderStatDTO->unfinishedInspectionCount = queryunfinishedInspectionCount(query);
	workOrderStatDTO->finishedInspectionCount = queryfinishedInspectionCount(query);
	workOrderStatDTO->maintenanceCount = querymaintenanceCount(query);
	workOrderStatDTO->unfinishedMaintenanceCount = queryunfinishedMaintenanceCount(query);
	workOrderStatDTO->finishedMaintenanceCount = queryfinishedMaintenanceCount(query);
	workOrderStatDTO->ownerFeedbackCount = queryownerFeedbackCount(query);
	workOrderStatDTO->chargingOrderCount = querychargeOrderCount(query);

	return workOrderStatDTO;
}

AccessStatDTO::Wrapper DataStatDao::queryAccess(const AccessStatQuery::Wrapper& query) {
    auto accessStatDTO = AccessStatDTO::createShared();

    accessStatDTO->vehicleEntryCount = queryvehicleEntryCount(query);
    accessStatDTO->vehicleExitCount = queryvehicleExitCount(query);
    accessStatDTO->personnelEntryCount = querypersonEntryCount(query);
    accessStatDTO->faceSyncCount = queryfaceSyncCount(query);
    accessStatDTO->purchaseInboundCount = querypurchaseInboundCount(query);
    accessStatDTO->requisitionOutboundCount = querylendOutboundCount(query);
    accessStatDTO->purchaseInboundAmount = querypurchaseInboundAmount(query);
    accessStatDTO->completedInspectionCount = queryfinishedInspectionCount(query);
    accessStatDTO->allocationCount = querytransferCount(query);
    accessStatDTO->houseDecorationCount = queryhouseDecorationCount(query);
    accessStatDTO->itemReleaseCount = queryitemReleaseCount(query);
    accessStatDTO->houseDeliveryCount = queryhouseDeliveryCount(query);
    accessStatDTO->houseReturnCount = queryhouseReturnCount(query);
    accessStatDTO->ownerBindingCount = queryownerBindingCount(query);
    accessStatDTO->absenteeismCount = queryabsenceCount(query);

    return accessStatDTO;
}

OtherStatDTO::Wrapper DataStatDao::queryOther(const OtherStatQuery::Wrapper& query) {
    auto otherStatDTO = OtherStatDTO::createShared();

    otherStatDTO->venueReservationCount = queryplaceReservationCount(query);
    otherStatDTO->contractCount = querycontractCount(query);
    otherStatDTO->contractAssetChangeCount = querycontractAssetChangeCount(query);
    otherStatDTO->leaseTermChangeCount = queryleaseTermChangeCount(query);
    otherStatDTO->entityChangeCount = querysubjectChangeCount(query);
    otherStatDTO->expiringContractCount = queryexpiredContractCount(query);
    otherStatDTO->vehicleCount = queryvehicleCount(query);
    otherStatDTO->parkingSpaceApplicationCount = queryparkingSpaceApplicationCount(query);
    otherStatDTO->parkingTicketPurchaseCount = queryparkingTicketPurchaseCount(query);
    otherStatDTO->parkingTicketVerificationCount = queryparkingTicketVerificationCount(query);
    otherStatDTO->giftCouponCount = querycouponGiftCount(query);
    otherStatDTO->usedCouponCount = querycouponUseCount(query);
    otherStatDTO->houseReturnCount = queryhouseReturnCount(query);
    otherStatDTO->pointsUsed = queryintegralUseCount(query);

    return otherStatDTO;
}





// 实收金额
double DataStatDao::queryreceiveAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;

    std::string querycondition = " WHERE 1=1";

    // 社区ID
    if (query->communityId) {
        querycondition += " AND community_id=?";
    }

    // 为每个子查询绑定社区ID参数
    if (query->communityId) {
        for (int i = 0; i < 10; i++) {
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    // 构建SQL
    std::string sql = R"(
        SELECT COALESCE(SUM(total_received), 0.0) as total_amount FROM (
            -- 账户收据表
            SELECT SUM(received_amount) as total_received 
            FROM account_receipt 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 费用收据表
            SELECT SUM(amount) as total_received 
            FROM fee_receipt 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 停车券订单表
            SELECT SUM(received_amount) as total_received 
            FROM parking_coupon_order 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 预约商品订单表
            SELECT SUM(received_amount) as total_received 
            FROM reserve_goods_order 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 充电月卡订单表
            SELECT SUM(received_amount) as total_received 
            FROM charge_month_order 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 场地预约表
            SELECT SUM(received_amount) as total_received 
            FROM community_space_person 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 停车缴费表
            SELECT SUM(CAST(real_charge AS DECIMAL(10,2))) as total_received 
            FROM car_inout_payment 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 减去业务退费表
            SELECT -SUM(received_amount) as total_received 
            FROM business_return_pay_fee 
            )" + querycondition + R"( AND state = '1001'
            
            UNION ALL
            
            -- 减去普通退费表
            SELECT -SUM(received_amount) as total_received 
            FROM return_pay_fee 
            )" + querycondition + R"( AND state = '1001' AND status_cd = '0'
        ) AS combined_amounts
    )";

    // 执行查询
    DoubleMapper mapper;
    double result = sqlSession->executeQueryOne<double>(sql, mapper, params);

    return result;
}

// 欠费金额
double DataStatDao::queryowingAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;

    std::string querycondition = " WHERE 1=1";

    // 社区ID
    if (query->communityId) {
        querycondition += " AND community_id=?";
    }

    // 为每个子查询绑定社区ID参数
    if (query->communityId) {
        for (int i = 0; i < 4; i++) {
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    // 构建SQL
    std::string sql = R"(
        SELECT COALESCE(SUM(total_owed), 0.0) as total_amount FROM (
            -- 账单欠费表
            SELECT SUM(amount_owed) as total_owed 
            FROM bill_owe_fee 
            )" + querycondition + R"( AND state = '1000'
            
            UNION ALL
            
            -- 催缴明细表中的欠费
            SELECT SUM(owe_amount) as total_owed 
            FROM fee_collection_detail 
            )" + querycondition + R"( AND status_cd = '0' AND state != 'F'
            
            UNION ALL
            
            -- 费用月统计表中的欠费
            SELECT SUM(owe_amount) as total_owed 
            FROM report_fee_month_statistics 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 欠费报表
            SELECT SUM(amount_owed) as total_owed 
            FROM report_owe_fee 
            )" + querycondition + R"(
        ) AS combined_amounts
    )";

    // 执行查询
    DoubleMapper mapper;
    double result = sqlSession->executeQueryOne<double>(sql, mapper, params);

    return result;
}

// 优惠金额
double DataStatDao::querydiscountAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;

    std::string querycondition = " WHERE 1=1";

    // 只添加社区ID条件
    if (query->communityId) {
        querycondition += " AND community_id=?";
    }

    // 为每个子查询绑定社区ID参数
    if (query->communityId) {
        for (int i = 0; i < 5; i++) {  // 5个子查询
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    // 构建SQL
    std::string sql = R"(
        SELECT COALESCE(SUM(total_discount), 0.0) as total_amount FROM (
            -- 缴费明细表中的优惠金额
            SELECT SUM(discount_amount) as total_discount 
            FROM pay_fee_detail 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 月度缴费明细表中的优惠金额
            SELECT SUM(discount_amount) as total_discount 
            FROM pay_fee_detail_month 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 缴费明细折扣表
            SELECT SUM(discount_price) as total_discount 
            FROM pay_fee_detail_discount 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 业务缴费明细表中的优惠金额
            SELECT SUM(discount_amount) as total_discount 
            FROM business_pay_fee_detail 
            )" + querycondition + R"(
            
            UNION ALL
            
            -- 业务缴费明细折扣表
            SELECT SUM(discount_price) as total_discount 
            FROM business_pay_fee_detail_discount 
            )" + querycondition + R"(
        ) AS combined_amounts
    )";

    // 执行查询
    DoubleMapper mapper;
    double result = sqlSession->executeQueryOne<double>(sql, mapper, params);

    return result;
}

// 滞纳金
double DataStatDao::querylateFeeAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        for (int i = 0; i < 2; i++) {
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(total_late), 0.0) as total_amount FROM (
            -- 缴费明细表中的滞纳金
            SELECT SUM(late_amount) as total_late 
            FROM pay_fee_detail 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 业务缴费明细表中的滞纳金
            SELECT SUM(late_amount) as total_late 
            FROM business_pay_fee_detail 
            )" + querycondition + R"(
        ) AS combined_amounts
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 账户预存
double DataStatDao::queryaccountPreAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND obj_id IN (SELECT owner_id FROM building_owner WHERE community_id=?)";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(amount), 0.0) as total_amount 
        FROM account_detail 
        )" + querycondition + R"( AND status_cd = '0' AND detail_type = '1001'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 账户扣款
double DataStatDao::queryaccountDeductAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        for (int i = 0; i < 2; i++) {
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(total_acct), 0.0) as total_amount FROM (
            -- 缴费明细表中的账户抵扣金额
            SELECT SUM(acct_amount) as total_acct 
            FROM pay_fee_detail 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 业务缴费明细表中的账户抵扣金额
            SELECT SUM(acct_amount) as total_acct 
            FROM business_pay_fee_detail 
            )" + querycondition + R"(
        ) AS combined_amounts
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 临时车收入
double DataStatDao::querytempCarIncomeAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND cip.community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(CAST(cip.real_charge AS DECIMAL(10,2))), 0.0) as total_amount 
        FROM car_inout_payment cip 
        JOIN car_inout_detail cid ON cip.inout_id = cid.inout_id 
        )" + querycondition + R"( AND cip.status_cd = '0' AND cid.car_type = '1003'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 押金退款，这个没找到表
double DataStatDao::querydepositRefundAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        // 通过obj_id关联到店铺，再关联到community_id
        querycondition += " AND obj_id IN (SELECT store_id FROM s_store WHERE community_id=?)";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(received_amount), 0.0) as total_amount 
        FROM account_bond_obj_detail 
        )" + querycondition + R"( AND status_cd = '0' AND state = '3309'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 退款订单数
double DataStatDao::queryrefundOrderCount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM online_pay_refund 
        )" + querycondition + R"( AND status_cd = '0' AND state = 'CT'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 退款金额
double DataStatDao::queryrefundAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(refund_fee), 0.0) as total_amount 
        FROM online_pay_refund 
        )" + querycondition + R"( AND status_cd = '0' AND state = 'CT'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 充电金额
double DataStatDao::querychargeAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(received_amount), 0.0) as total_amount 
        FROM charge_month_order 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 月卡实收
double DataStatDao::querymonthCardReceiveAmount(const ExpenseStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(received_amount), 0.0) as total_amount 
        FROM charge_month_order 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}




// 投诉单
double DataStatDao::querycomplaintCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM complaint 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 未完成投诉单
double DataStatDao::queryunfinishedComplaintCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM complaint 
        )" + querycondition + R"( AND status_cd = '0' AND state != 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 完成投诉单
double DataStatDao::queryfinishedComplaintCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM complaint 
        )" + querycondition + R"( AND status_cd = '0' AND state = 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 报修单
double DataStatDao::queryrepairCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 未完成报修单
double DataStatDao::queryunfinishedRepairCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0' AND state != 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 完成报修单
double DataStatDao::queryfinishedRepairCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0' AND state = 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 巡检
double DataStatDao::queryinspectionCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM inspection_task 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 未完成巡检
double DataStatDao::queryunfinishedInspectionCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM inspection_task 
        )" + querycondition + R"( AND status_cd = '0' AND state != '20200407'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 完成巡检
double DataStatDao::queryfinishedInspectionCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM inspection_task 
        )" + querycondition + R"( AND status_cd = '0' AND state = '20200407'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 保养
double DataStatDao::querymaintenanceCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0' AND maintenance_type = '1002'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 未完成保养
double DataStatDao::queryunfinishedMaintenanceCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0' AND maintenance_type = '1002' AND state != 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 完成保养
double DataStatDao::queryfinishedMaintenanceCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM r_repair_pool 
        )" + querycondition + R"( AND status_cd = '0' AND maintenance_type = '1002' AND state = 'COMPLETED'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 业主反馈
double DataStatDao::queryownerFeedbackCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM complaint 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 充电订单
double DataStatDao::querychargeOrderCount(const WorkOrderStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        for (int i = 0; i < 2; i++) {
            SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
        }
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(total_orders), 0) as total_amount FROM (
            -- 充电设备订单
            SELECT COUNT(*) as total_orders 
            FROM charge_machine_order 
            )" + querycondition + R"( AND status_cd = '0'
            
            UNION ALL
            
            -- 充电月卡订单
            SELECT COUNT(*) as total_orders 
            FROM charge_month_order 
            )" + querycondition + R"( AND status_cd = '0'
        ) AS combined_orders
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}





// 车辆进出数量
double DataStatDao::queryvehicleEntryCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM car_inout_detail 
        )" + querycondition + R"( AND car_inout = '3306' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 车辆出场数量
double DataStatDao::queryvehicleExitCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM car_inout_detail 
        )" + querycondition + R"( AND car_inout = '3307' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 人员进入数量
double DataStatDao::querypersonEntryCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM access_control_white 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 人脸同步数量
double DataStatDao::queryfaceSyncCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM access_control_white 
        )" + querycondition + R"( AND status_cd = '0' AND third_id IS NOT NULL
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 采购入库数量
double DataStatDao::querypurchaseInboundCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM purchase_apply 
        )" + querycondition + R"( AND res_order_type = '10000' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 借用出库数量
double DataStatDao::querylendOutboundCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM purchase_apply 
        )" + querycondition + R"( AND res_order_type = '20000' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 采购入库金额
double DataStatDao::querypurchaseInboundAmount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND pa.community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(SUM(pad.price * CAST(pad.purchase_quantity AS DECIMAL(10,2))), 0.0) as total_amount 
        FROM purchase_apply_detail pad 
        JOIN purchase_apply pa ON pad.apply_order_id = pa.apply_order_id 
        )" + querycondition + R"( AND pa.res_order_type = '10000' AND pa.status_cd = '0' AND pad.status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 完成巡检
double DataStatDao::queryfinishedInspectionCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COALESCE(COUNT(*), 0) as total_amount 
        FROM inspection_task 
        )" + querycondition + R"( AND status_cd = '0' AND state = '20200407'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 调拨数量
double DataStatDao::querytransferCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM allocation_storehouse 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 房屋装修数量
double DataStatDao::queryhouseDecorationCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM room_renovation 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 物品发放数量
double DataStatDao::queryitemReleaseCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM item_release 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 房屋交付数量
double DataStatDao::queryhouseDeliveryCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM owner_settled_apply 
        )" + querycondition + R"( AND state = 'C' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 退房数量
double DataStatDao::queryhouseReturnCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM return_pay_fee 
        )" + querycondition + R"( AND state = '1001' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 业主绑定数量
double DataStatDao::queryownerBindingCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM owner_app_user 
        )" + querycondition + R"( AND state = '12000' AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 未到场数量
double DataStatDao::queryabsenceCount(const AccessStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        // 通过store_id关联到community_id，因为attendance_log表没有community_id字段
        querycondition += " AND store_id IN (SELECT store_id FROM s_store WHERE community_id=?)";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    // 统计今天应该打卡但没有打卡记录的员工数量
    std::string sql = R"(
        SELECT COUNT(DISTINCT staff_id) as total_count 
        FROM (
            SELECT staff_id FROM s_staff 
            )" + querycondition + R"( AND status_cd = '0'
            AND staff_id NOT IN (
                SELECT DISTINCT staff_id FROM attendance_log 
                WHERE DATE(clock_time) = CURDATE() AND status_cd = '0'
            )
        ) AS absent_staff
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}




// 场地预约数
double DataStatDao::queryplaceReservationCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM community_space_person 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 合同数
double DataStatDao::querycontractCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        // 通过store_id关联到community_id
        querycondition += " AND store_id IN (SELECT store_id FROM s_store WHERE community_id=?)";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM contract 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 合同资产变更数
double DataStatDao::querycontractAssetChangeCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND contract_id IN (SELECT contract_id FROM contract WHERE store_id IN (SELECT store_id FROM s_store WHERE community_id=?))";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM contract_change_plan 
        )" + querycondition + R"( AND status_cd = '0' AND plan_type = '3003'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 租期变更数
double DataStatDao::queryleaseTermChangeCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND contract_id IN (SELECT contract_id FROM contract WHERE store_id IN (SELECT store_id FROM s_store WHERE community_id=?))";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    // 修复：使用plan_type字段，2002表示租期调整
    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM contract_change_plan 
        )" + querycondition + R"( AND status_cd = '0' AND plan_type = '2002'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 主体变更数
double DataStatDao::querysubjectChangeCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND contract_id IN (SELECT contract_id FROM contract WHERE store_id IN (SELECT store_id FROM s_store WHERE community_id=?))";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    // 修复：使用plan_type字段，1001表示主体变更
    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM contract_change_plan 
        )" + querycondition + R"( AND status_cd = '0' AND plan_type = '1001'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 到期合同数
double DataStatDao::queryexpiredContractCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND store_id IN (SELECT store_id FROM s_store WHERE community_id=?)";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM contract 
        )" + querycondition + R"( AND status_cd = '0' AND end_time < NOW()
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 车辆数
double DataStatDao::queryvehicleCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM owner_car 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 车位申请数
double DataStatDao::queryparkingSpaceApplicationCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM parking_space_apply 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 停车券购买数
double DataStatDao::queryparkingTicketPurchaseCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM parking_coupon_order 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 停车券核销数
double DataStatDao::queryparkingTicketVerificationCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM community_space_person_time 
        )" + querycondition + R"( AND status_cd = '0' AND state = 'C'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 赠送优惠券数
double DataStatDao::querycouponGiftCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM coupon_property_user 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 使用优惠券数
double DataStatDao::querycouponUseCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM coupon_property_user_detail 
        )" + querycondition + R"( AND status_cd = '0' AND detail_type = 'USE'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 退房数量
double DataStatDao::queryhouseReturnCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT COUNT(*) as total_count 
        FROM coupon_property_user_detail 
        )" + querycondition + R"( AND status_cd = '0' AND detail_type = 'USE'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}

// 使用积分
double DataStatDao::queryintegralUseCount(const OtherStatQuery::Wrapper& query) {
    SqlParams params;
    std::string querycondition = " WHERE 1=1";

    if (query->communityId) {
        querycondition += " AND community_id=?";
        SQLPARAMS_PUSH(params, "s", std::string, query->communityId);
    }

    std::string sql = R"(
        SELECT SUM(use_quantity) as total_count 
        FROM integral_user_detail 
        )" + querycondition + R"( AND status_cd = '0'
    )";

    DoubleMapper mapper;
    return sqlSession->executeQueryOne<double>(sql, mapper, params);
}