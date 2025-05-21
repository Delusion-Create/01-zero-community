/*
 Copyright Zero One Star. All rights reserved.

 @Author: KBchulan
 @Date: 2025/5/20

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

#ifndef DATASTATDTO_H
#define DATASTATDTO_H

#include <domain/GlobalInclude.h>

#include OATPP_CODEGEN_BEGIN(DTO)

/*
 * 费用类统计DTO
 */
class ExpenseStatDTO final : public oatpp::DTO {
    DTO_INIT(ExpenseStatDTO, DTO);

    // 实收金额
    DTO_FIELD(Float64, receiveAmount);
    DTO_FIELD_INFO(receiveAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.receiveAmount");
    }

    // 欠费金额
    DTO_FIELD(Float64, owingAmount);
    DTO_FIELD_INFO(owingAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.owingAmount");
    }

    // 优惠金额
    DTO_FIELD(Float64, discountAmount);
    DTO_FIELD_INFO(discountAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.discountAmount");
    }

    // 滞纳金
    DTO_FIELD(Float64, penaltyAmount);
    DTO_FIELD_INFO(penaltyAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.penaltyAmount");
    }


    // 账户预存
    DTO_FIELD(Float64, accountDeposit);
    DTO_FIELD_INFO(accountDeposit) {
        info->description = ZH_WORDS_GETTER("datastat.costs.accountDeposit");
    }

    // 账户扣款
    DTO_FIELD(Float64, accountDeduction);
    DTO_FIELD_INFO(accountDeduction) {
        info->description = ZH_WORDS_GETTER("datastat.costs.accountDeduction");
    }

    // 临时车收入
    DTO_FIELD(Float64, tmpCarIncome);
    DTO_FIELD_INFO(tmpCarIncome) {
        info->description = ZH_WORDS_GETTER("datastat.costs.tmpCarIncome");
    }

    // 押金退款
    DTO_FIELD(Float64, depositRefund);
    DTO_FIELD_INFO(depositRefund) {
        info->description = ZH_WORDS_GETTER("datastat.costs.depositRefund");
    }


    // 退款订单数
    DTO_FIELD(Float64, refundOrderCount);
    DTO_FIELD_INFO(refundOrderCount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.refundOrderCount");
    }

    // 退款金额
    DTO_FIELD(Float64, refundAmount);
    DTO_FIELD_INFO(refundAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.refundAmount");
    }

    // 充电金额
    DTO_FIELD(Float64, chargingAmount);
    DTO_FIELD_INFO(chargingAmount) {
        info->description = ZH_WORDS_GETTER("datastat.costs.chargingAmount");
    }

    // 月卡实收
    DTO_FIELD(Float64, monthlyCardIncome);
    DTO_FIELD_INFO(monthlyCardIncome) {
        info->description = ZH_WORDS_GETTER("datastat.costs.monthlyCardIncome");
    }
};

/*
 * 工单类统计DTO
 */
class WorkOrderStatDTO final : public oatpp::DTO {
    DTO_INIT(WorkOrderStatDTO, DTO);

    // 投诉单
    DTO_FIELD(Int32, complaintCount);
    DTO_FIELD_INFO(complaintCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.complaintCount");
    }

    // 未完成投诉单
    DTO_FIELD(Int32, unfinishedComplaintCount);
    DTO_FIELD_INFO(unfinishedComplaintCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.unfinishedComplaintCount");
    }

    // 完成投诉单
    DTO_FIELD(Int32, finishedComplaintCount);
    DTO_FIELD_INFO(finishedComplaintCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.finishedComplaintCount");
    }

    // 报修单
    DTO_FIELD(Int32, repairCount);
    DTO_FIELD_INFO(repairCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.repairCount");
    }

    // 未完成报修单
    DTO_FIELD(Int32, unfinishedRepairCount);
    DTO_FIELD_INFO(unfinishedRepairCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.unfinishedRepairCount");
    }

    // 完成报修单
    DTO_FIELD(Int32, finishedRepairCount);
    DTO_FIELD_INFO(finishedRepairCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.finishedRepairCount");
    }

    // 巡检
    DTO_FIELD(Int32, inspectionCount);
    DTO_FIELD_INFO(inspectionCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.inspectionCount");
    }

    // 未完成巡检
    DTO_FIELD(Int32, unfinishedInspectionCount);
    DTO_FIELD_INFO(unfinishedInspectionCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.unfinishedInspectionCount");
    }

    // 完成巡检
    DTO_FIELD(Int32, finishedInspectionCount);
    DTO_FIELD_INFO(finishedInspectionCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.finishedInspectionCount");
    }

    // 保养
    DTO_FIELD(Int32, maintenanceCount);
    DTO_FIELD_INFO(maintenanceCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.maintenanceCount");
    }

    // 未完成保养
    DTO_FIELD(Int32, unfinishedMaintenanceCount);
    DTO_FIELD_INFO(unfinishedMaintenanceCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.unfinishedMaintenanceCount");
    }

    // 完成保养
    DTO_FIELD(Int32, finishedMaintenanceCount);
    DTO_FIELD_INFO(finishedMaintenanceCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.finishedMaintenanceCount");
    }

    // 业主反馈
    DTO_FIELD(Int32, ownerFeedbackCount);
    DTO_FIELD_INFO(ownerFeedbackCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.ownerFeedbackCount");
    }

    // 充电订单
    DTO_FIELD(Int32, chargingOrderCount);
    DTO_FIELD_INFO(chargingOrderCount) {
        info->description = ZH_WORDS_GETTER("datastat.workOrder.chargingOrderCount");
    }
};

/**
 * 出入类统计DTO
 */
class AccessStatDTO final : public oatpp::DTO {
    DTO_INIT(AccessStatDTO, DTO);

    // 进场车辆数
    DTO_FIELD(Int32, vehicleEntryCount);
    DTO_FIELD_INFO(vehicleEntryCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.vehicleEntryCount");
    }

    // 出场车辆数
    DTO_FIELD(Int32, vehicleExitCount);
    DTO_FIELD_INFO(vehicleExitCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.vehicleExitCount");
    }

    // 进场人员数
    DTO_FIELD(Int32, personnelEntryCount);
    DTO_FIELD_INFO(personnelEntryCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.personnelEntryCount");
    }

    // 人脸同步数
    DTO_FIELD(Int32, faceSyncCount);
    DTO_FIELD_INFO(faceSyncCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.faceSyncCount");
    }

    // 采购入库数
    DTO_FIELD(Int32, purchaseInboundCount);
    DTO_FIELD_INFO(purchaseInboundCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.purchaseInboundCount");
    }

    // 领用出库数
    DTO_FIELD(Int32, requisitionOutboundCount);
    DTO_FIELD_INFO(requisitionOutboundCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.requisitionOutboundCount");
    }

    // 采购入库金额
    DTO_FIELD(Float64, purchaseInboundAmount);
    DTO_FIELD_INFO(purchaseInboundAmount) {
        info->description = ZH_WORDS_GETTER("datastat.access.purchaseInboundAmount");
    }

    // 完成巡检
    DTO_FIELD(Int32, completedInspectionCount);
    DTO_FIELD_INFO(completedInspectionCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.completedInspectionCount");
    }

    // 调拨数量
    DTO_FIELD(Int32, allocationCount);
    DTO_FIELD_INFO(allocationCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.allocationCount");
    }

    // 房屋装修数
    DTO_FIELD(Int32, houseDecorationCount);
    DTO_FIELD_INFO(houseDecorationCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.houseDecorationCount");
    }

    // 物品放行
    DTO_FIELD(Int32, itemReleaseCount);
    DTO_FIELD_INFO(itemReleaseCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.itemReleaseCount");
    }

    // 交房数量
    DTO_FIELD(Int32, houseDeliveryCount);
    DTO_FIELD_INFO(houseDeliveryCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.houseDeliveryCount");
    }

    // 退房数量
    DTO_FIELD(Int32, houseReturnCount);
    DTO_FIELD_INFO(houseReturnCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.houseReturnCount");
    }

    // 业主绑定
    DTO_FIELD(Int32, ownerBindingCount);
    DTO_FIELD_INFO(ownerBindingCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.ownerBindingCount");
    }

    // 未考勤数
    DTO_FIELD(Int32, absenteeismCount);
    DTO_FIELD_INFO(absenteeismCount) {
        info->description = ZH_WORDS_GETTER("datastat.access.absenteeismCount");
    }
};

/**
 * 其他统计类DTO
 */
class OtherStatDTO final : public oatpp::DTO {
    DTO_INIT(OtherStatDTO, DTO);

    // 场地预约数
    DTO_FIELD(Int32, venueReservationCount);
    DTO_FIELD_INFO(venueReservationCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.venueReservationCount");
    }

    // 合同数
    DTO_FIELD(Int32, contractCount);
    DTO_FIELD_INFO(contractCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.contractCount");
    }

    // 合同资产变更数
    DTO_FIELD(Int32, contractAssetChangeCount);
    DTO_FIELD_INFO(contractAssetChangeCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.contractAssetChangeCount");
    }

    // 租期变更数
    DTO_FIELD(Int32, leaseTermChangeCount);
    DTO_FIELD_INFO(leaseTermChangeCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.leaseTermChangeCount");
    }

    // 主体变更数
    DTO_FIELD(Int32, entityChangeCount);
    DTO_FIELD_INFO(entityChangeCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.entityChangeCount");
    }

    // 到期合同数
    DTO_FIELD(Int32, expiringContractCount);
    DTO_FIELD_INFO(expiringContractCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.expiringContractCount");
    }

    // 车辆数
    DTO_FIELD(Int32, vehicleCount);
    DTO_FIELD_INFO(vehicleCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.vehicleCount");
    }

    // 车位申请数
    DTO_FIELD(Int32, parkingSpaceApplicationCount);
    DTO_FIELD_INFO(parkingSpaceApplicationCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.parkingSpaceApplicationCount");
    }

    // 停车券购买数
    DTO_FIELD(Int32, parkingTicketPurchaseCount);
    DTO_FIELD_INFO(parkingTicketPurchaseCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.parkingTicketPurchaseCount");
    }

    // 停车券核销数
    DTO_FIELD(Int32, parkingTicketVerificationCount);
    DTO_FIELD_INFO(parkingTicketVerificationCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.parkingTicketVerificationCount");
    }

    // 赠送优惠券数
    DTO_FIELD(Int32, giftCouponCount);
    DTO_FIELD_INFO(giftCouponCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.giftCouponCount");
    }

    // 使用优惠券数
    DTO_FIELD(Int32, usedCouponCount);
    DTO_FIELD_INFO(usedCouponCount) {
        info->description = ZH_WORDS_GETTER("datastat.other.usedCouponCount");
    }

    // 退房数量
    DTO_FIELD(Int32, houseReturnCount);
    DTO_FIELD_INFO(houseReturnCount) {
        info->description = ZH_WORDS_GETTER("datastat.field.houseReturnCount");
    }

    // 使用积分
    DTO_FIELD(Int32, pointsUsed);
    DTO_FIELD_INFO(pointsUsed) {
        info->description = ZH_WORDS_GETTER("datastat.field.pointsUsed");
    }
};

/**
 * 数据统计综合DTO
 */
class DataStatDTO final : public oatpp::DTO {
    DTO_INIT(DataStatDTO, DTO);

    // 费用统计
    DTO_FIELD(Object<ExpenseStatDTO>, expenseStat);
    DTO_FIELD_INFO(expenseStat) {
        info->description = ZH_WORDS_GETTER("datastat.field.expenseStat");
    }

    // 工单统计
    DTO_FIELD(Object<WorkOrderStatDTO>, workOrderStat);
    DTO_FIELD_INFO(workOrderStat) {
        info->description = ZH_WORDS_GETTER("datastat.field.workOrderStat");
    }

    // 出入统计
    DTO_FIELD(Object<AccessStatDTO>, accessStat);
    DTO_FIELD_INFO(accessStat) {
        info->description = ZH_WORDS_GETTER("datastat.field.accessStat");
    }

    // 其他统计
    DTO_FIELD(Object<OtherStatDTO>, otherStat);
    DTO_FIELD_INFO(otherStat) {
        info->description = ZH_WORDS_GETTER("datastat.field.otherStat");
    }
};

/*
 * 数据统计分页DTO
 */
class DataStatPageDTO final : public PageDTO<DataStatDTO::Wrapper> {
    DTO_INIT(DataStatPageDTO, PageDTO<DataStatDTO::Wrapper>);
};

/**
 * 定义一个费用统计（不含欠费以及实收的所有费用传输）类数据传输模型
 */
class DataStatCostDTO : public oatpp::DTO
{
    DTO_INIT(DataStatCostDTO, DTO);
    // 物业
    API_DTO_FIELD_DEFAULT(String, wuye, ZH_WORDS_GETTER("datastat.field.cost.wuye"));
    // 押金
    API_DTO_FIELD_DEFAULT(String, yajin, ZH_WORDS_GETTER("datastat.field.cost.yajin"));
    // 停车费
    API_DTO_FIELD_DEFAULT(String, tingche, ZH_WORDS_GETTER("datastat.field.cost.tingche"));
    // 煤气费
    API_DTO_FIELD_DEFAULT(String, meiqi, ZH_WORDS_GETTER("datastat.field.cost.meiqi"));
    // 取暖费
    API_DTO_FIELD_DEFAULT(String, qunuan, ZH_WORDS_GETTER("datastat.field.cost.qunuan"));
    // 维修费
    API_DTO_FIELD_DEFAULT(String, weixiu, ZH_WORDS_GETTER("datastat.field.cost.weixiu"));
    // 其他
    API_DTO_FIELD_DEFAULT(String, qita, ZH_WORDS_GETTER("datastat.field.cost.qita"));
    // 服务费
    API_DTO_FIELD_DEFAULT(String, fuwu, ZH_WORDS_GETTER("datastat.field.cost.fuwu"));
    //水费
    API_DTO_FIELD_DEFAULT(String, shuifei, ZH_WORDS_GETTER("datastat.field.cost.shuifei"));
    //电费
    API_DTO_FIELD_DEFAULT(String, dianfei, ZH_WORDS_GETTER("datastat.field.cost.dianfei"));
    //租金
    API_DTO_FIELD_DEFAULT(String, zujin, ZH_WORDS_GETTER("datastat.field.cost.zujin"));
    // 公摊费
    API_DTO_FIELD_DEFAULT(String, gongtan, ZH_WORDS_GETTER("datastat.field.cost.gongtan"));
};

//定义实收统计对象继承费用类
class DataStatFinalCostDTO : public DataStatCostDTO
{
    DTO_INIT(DataStatFinalCostDTO, DataStatCostDTO);
    //楼栋
    API_DTO_FIELD_DEFAULT(String, house, ZH_WORDS_GETTER("datastat.field.house"));
    //户数
    API_DTO_FIELD_DEFAULT(Int32, hostnum, ZH_WORDS_GETTER("datastat.field.host-num"));
    //收费户数
    API_DTO_FIELD_DEFAULT(Int32, costnum, ZH_WORDS_GETTER("datastat.field.cost-num"));
    //实收
    API_DTO_FIELD_DEFAULT(Int32, final, ZH_WORDS_GETTER("datastat.field.cost.final"));

};

//定义实收明细对象继承费用类
class DataStatDetailCostDTO : public DataStatCostDTO {

    DTO_INIT(DataStatDetailCostDTO, DataStatCostDTO);

    //实收
    API_DTO_FIELD_DEFAULT(Int32, final, ZH_WORDS_GETTER("datastat.field.cost.final"));
    //楼栋
    API_DTO_FIELD_DEFAULT(String, house, ZH_WORDS_GETTER("datastat.field.house"));
    //业主
    API_DTO_FIELD_DEFAULT(String, host, ZH_WORDS_GETTER("datastat.field.host"));
    //总实收
    API_DTO_FIELD_DEFAULT(String, allfinal, ZH_WORDS_GETTER("datastat.field.cost.allfinal"));

};

//定义一个支付方式类
class DataStatMethodDTO : public oatpp::DTO {
    DTO_INIT(DataStatMethodDTO, DTO);

    API_DTO_FIELD_DEFAULT(Int32, cash, ZH_WORDS_GETTER("datastat.field.method.cash"));

    API_DTO_FIELD_DEFAULT(Int32, wechat, ZH_WORDS_GETTER("datastat.field.method.wechat"));

    API_DTO_FIELD_DEFAULT(Int32, zhifubao, ZH_WORDS_GETTER("datastat.field.method.zhifubao"));

    API_DTO_FIELD_DEFAULT(Int32, POS, ZH_WORDS_GETTER("datastat.field.method.POS"));

    API_DTO_FIELD_DEFAULT(Int32, Transfer, ZH_WORDS_GETTER("datastat.field.method.transfer"));

    API_DTO_FIELD_DEFAULT(Int32, refund, ZH_WORDS_GETTER("datastat.field.method.refund"));
};

//定义一个欠费统计类继承费用类
class DataStatQianfeiDTO : public DataStatCostDTO {
    DTO_INIT(DataStatQianfeiDTO, DataStatCostDTO);

    //楼栋
    API_DTO_FIELD_DEFAULT(String, house, ZH_WORDS_GETTER("datastat.field.house"));

    //欠费
    API_DTO_FIELD_DEFAULT(Int32, qianfei, ZH_WORDS_GETTER("datastat.field.cost.qianfei"));

    //总欠费
    API_DTO_FIELD_DEFAULT(Int32, allqianfei, ZH_WORDS_GETTER("datastat.field.cost.allqianfei"));
};


#include OATPP_CODEGEN_END(DTO)

#endif // !DATASTATDTO_H