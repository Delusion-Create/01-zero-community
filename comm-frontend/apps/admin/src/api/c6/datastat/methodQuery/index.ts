import { useRequest } from "@/composables/use-request";
import type { UseAxiosOptionsBase } from "@/composables/use-request/useRequestIn01s";

/**
 * 收款方式统计数据对象
 */
export interface DataStatMethodDTO {
    /** 现金 */
    cash: number;
    /** 微信二维码 */
    wechat: number;
    /** 支付宝二维码 */
    zhifubao: number;
    /** POS刷卡 */
    POS: number;
    /** 转账 */
    Transfer: number;
    /** 押金退款到账 */
    refund: number;
}

/**
 * 收款方式统计查询参数
 */
export interface MethodQueryParams {
    /** 查询页码 */
    pageIndex: number;
    /** 查询条数 */
    pageSize: number;
    /** 小区ID */
    communityId?: string;
    /** 开始时间 */
    begintime?: string;
    /** 结束时间 */
    endtime?: string;
}

/**
 * 收款方式统计接口
 * 
 * @param params 查询参数
 * @param options 请求配置选项
 * @returns 收款方式统计数据
 * 
 * @example
 * ```ts
 * // 查询所有收款方式统计
 * const { execute, data } = queryMethod({
 *   pageIndex: 1,
 *   pageSize: 10
 * });
 * 
 * // 查询指定小区的收款方式统计
 * const { execute, data } = queryMethod({
 *   pageIndex: 1,
 *   pageSize: 10,
 *   communityId: "xxx",
 *   begintime: "2024-01-01",
 *   endtime: "2024-01-31"
 * });
 * ```
 */
export function queryMethod(
    params: MethodQueryParams,
    options?: UseAxiosOptionsBase<DataStatMethodDTO>
) {
    return useRequest<DataStatMethodDTO>({
        url: "/c6-repomanage/datastat/methodQuery",
        method: "GET",
        params,
        ...options,
    });
} 