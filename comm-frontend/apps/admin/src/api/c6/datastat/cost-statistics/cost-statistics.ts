import { http } from "@/utils/http";

/**
 * 费用统计DTO
 */
export interface ExpenseStatDTO {
	/** 实收金额 */
	receiveAmount: number;
	/** 欠费金额 */
	owingAmount: number;
	/** 优惠金额 */
	discountAmount: number;
	/** 滞纳金 */
	penaltyAmount: number;
	/** 账户预存 */
	accountDeposit: number;
	/** 账户扣款 */
	accountDeduction: number;
	/** 临时车收入 */
	tmpCarIncome: number;
	/** 押金退款 */
	depositRefund: number;
	/** 退款订单数 */
	refundOrderCount: number;
	/** 退款金额 */
	refundAmount: number;
	/** 充电金额 */
	chargingAmount: number;
	/** 月卡实收 */
	monthlyCardIncome: number;
}

/**
 * 费用统计分页DTO
 */
export interface ExpenseStatPageDTO {
	/** 当前页码 */
	pageIndex: number;
	/** 每页数据条数 */
	pageSize: number;
	/** 数据的总条数 */
	total: number;
	/** 数据的总页数 */
	pages: number;
	/** 当前页数据列表 */
	rows: ExpenseStatDTO[];
}

/**
 * 费用统计分页响应
 */
export interface ExpenseStatPageJsonVO {
	/** 状态码 */
	code: number;
	/** 提示信息 */
	message: string;
	/** 数据对象 */
	data: ExpenseStatPageDTO;
}

/**
 * 费用统计查询参数
 */
export interface ExpenseStatQueryParams {
	/** 查询页码 */
	pageIndex: number;
	/** 查询条数 */
	pageSize: number;
	/** 开始日期 */
	startDate?: string;
	/** 结束日期 */
	endDate?: string;
	/** 社区ID */
	communityId: string;
	/** 社区名称 */
	communityName?: string;
}

/**
 * 费用类统计
 * @param params 查询参数
 * @returns 费用统计分页数据
 */
export function queryExpenseStat(params: ExpenseStatQueryParams) {
	return http.request<ExpenseStatPageJsonVO>("get", "/reportmanage/datastat/expenseQuery", {
		params,
	});
}
