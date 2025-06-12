import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 收缴情况导出查询参数
 * @description 用于导出收缴情况数据的查询参数
 */
export interface ChargeDetailExportQueryParams {
    /** 查询页码，从1开始 */
    pageIndex: number;
    /** 查询条数，每页显示的数量 */
    pageSize: number;
    /** 费用类型，例如：物业费、水电费等 */
    fee_name: string;
}

/**
 * 收缴情况导出接口
 * @description 根据查询条件导出收缴情况数据，支持分页查询和费用类型筛选
 * @param params 查询参数，包含分页信息和费用类型
 * @param options 请求配置选项
 * @returns 返回导出请求的响应
 * @example
 * ```ts
 * const { execute, data } = exportChargeDetail({
 *   pageIndex: 1,
 *   pageSize: 10,
 *   fee_name: "物业费"
 * });
 * await execute();
 * ```
 */
export function exportChargeDetail<T = PageDTO<void>>(
    params: ChargeDetailExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/chargeDetaileExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 