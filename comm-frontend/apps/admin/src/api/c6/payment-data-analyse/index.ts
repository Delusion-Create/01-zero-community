import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 费用统计数据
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
 * 费用类统计查询接口
 * @description 根据查询条件获取费用统计数据
 */
export function queryExpenseStat<T = PageDTO<ExpenseStatDTO>>(
  params: ExpenseStatQueryParams,
  options?: UseAxiosOptionsBase<T>
) {
  return useRequest<ParamsQueryKey, T>({
    url: "/reportmanage/datastat/expenseQuery",
    method: "GET",
    httpParamWay: "query",
    config: {
      data: params
    },
    options
  });
} 