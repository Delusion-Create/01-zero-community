import type { RoutesRankConfig } from "@/router/rank";

export const routesRank: RoutesRankConfig = {
	/** 小区 */
	communityManage: {
		rank: 20000,
		children: {
			/** 房屋装修 */
			houseDecoration: 20000,
			/** 楼房空间结构图 */
			buildingSpaceStructureDiagram: 20000,
			/** 公告 */
			notice: 20000,
			/** 物业登记 */
			propertyRegister: 20000,
			/** 交房业务 */
			handingBusiness: 20000,
			/** 我的 */
			my: 20000,
			/** 停车位结构图 */
			parkingSpaceStructureDiagram: 20000,
		},
	},

	/** 合同管理 */
	contractManage: {
		rank: 20000,
		children: {
			/** 变更 */
			change: 20000,
			/** 草拟合同 */
			draftContract: 20000,
			/** 到期 */
			expire: 20000,
			/** 甲方 */
			firstParty: 20000,
			/** 类型 */
			type: 20000,
		},
	},

	/** 费用管理 */
	expenseManage: {
		rank: 20000,
		children: {
			/** 水电抄表 */
			waterAndElectricityMeterReading: 20000,
			/** 车辆收费 */
			vehicleCharge: 20000,
			/** 逾期缴费提醒 */
			reminderForOverduePayments: 20000,
			/** 重新打印凭证 */
			reprintVoucher: 20000,
			/** 逾期缴费信息 */
			overduePaymentInformation: 20000,
			/** 缴费审核 */
			paymentReview: 20000,
			/** 退费审核 */
			refundReview: 20000,
			/** 房屋收费 */
			houseCharge: 20000,
			/** 抄表类型 */
			meterReadingType: 20000,
			/** 优惠类型 */
			discountType: 20000,
			/** 费用汇总表 */
			expenseSummaryTable: 20000,
			/** 优惠申请 */
			discountApply: 20000,
			/** 优惠设置 */
			discountSetting: 20000,
			/** 合同收费 */
			contracteCharge: 20000,
			/** 费用项目设置 */
			expenseItemSetting: 20000,
			/** 取消费用 */
			cancelFee: 20000,
		},
	},

	/** 房产管理 */
	housePropertyManage: {
		rank: 20000,
		children: {
			/** 房屋 */
			house: 20000,
			/** 发票 */
			invoice: 20000,
			/** 发票抬头 */
			invoiceTitle: 20000,
			/** 业主账户 */
			ownerAccount: 20000,
			/** 业主信息 */
			ownerInformation: 20000,
			/** 业主成员 */
			ownerMember: 20000,
			/** 业主委员会 */
			ownersCommittee: 20000,
			/** 预约场馆 */
			reserveVenue: 20000,
			/** 预约场馆订单 */
			reserveVenueOrder: 20000,
			/** 场地管理 */
			siteManagement: 20000,
		},
	},

	/** 停车管理 */
	parkingManage: {
		rank: 20000,
		children: {
			/** 车位申请 */
			carportApply: 20000,
			/** 车位信息 */
			carportInfo: 20000,
			/** 业主车辆 */
			ownerVehicle: 20000,
			/** 停车场 */
			parkingLot: 20000,
		},
	},

	/** 巡检管理 */
	patrolManage: {
		rank: 20000,
		children: {
			/** 巡检详情 */
			detail: 20000,
			/** 巡检项目 */
			item: 20000,
			/** 巡检路径 */
			path: 20000,
			/** 巡检计划 */
			plan: 20000,
			/** 巡检点 */
			point: 20000,
			/** 巡检任务 */
			task: 20000,
		},
	},

	/** 报修管理 */
	repairsManage: {
		rank: 20000,
		children: {
			/** 报修问题 */
			issues: 20000,
			/** 强制退单 */
			mandatoryReturnIssue: 20000,
			/** 电话报修 */
			phoneReportRepairs: 20000,
			/** 已完成报修 */
			repairsHaveDone: 20000,
			/** 报修设置 */
			repairsSetting: 20000,
			/** 待处理报修 */
			repairsTodo: 20000,
			/** 回访 */
			returnVisit: 20000,
		},
	},

	/** 报表管理 */
	reportManage: {
		rank: 20000,
		children: {
			/** 欠费明细列表 */
			arrearsDetailsList: 20000,
			/** 数据统计 */
			dataStatistics: 20000,
			/** 押金报表 */
			depositReport: 20000,
			/** 费用汇总表 */
			expenseSummaryTable: 20000,
			/** 费用提醒 */
			feeReminder: 20000,
			/** 免费房屋 */
			noChargeHouse: 20000,
			/** 欠费分析 */
			outstandingFeesAnalysis: 20000,
			/** 业主缴费明细 */
			ownerPaymentDetails: 20000,
			/** 巡检报告 */
			patrolReport: 20000,
			/** 缴费明细表 */
			paymentDetailsForm: 20000,
			/** 维修报告表 */
			repairReportForm: 20000,
			/** 维修报告汇总表 */
			repairReportsSummaryTable: 20000,
			/** 对账费用 */
			statementExpenses: 20000,
		},
	},
};
