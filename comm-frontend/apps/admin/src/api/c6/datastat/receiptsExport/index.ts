import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 收款统计导出查询参数
 * @description 用于导出收款统计数据的查询参数
 */
export interface ReceiptsExportQueryParams {
    /** 开始日期，格式：YYYY-MM-DD */
    startDate?: string;
    /** 结束日期，格式：YYYY-MM-DD */
    endDate?: string;
    /** 社区ID，必填 */
    communityId: string;
    /** 社区名称，选填 */
    communityName?: string;
}

/**
 * 收款统计导出接口
 * @description 根据查询条件导出收款统计数据，支持按日期范围和社区筛选
 * @param params 查询参数
 * @param options 请求配置选项
 * @returns 返回导出请求的响应
 * @example
 * ```ts
 * const { execute, data } = exportReceiptsStat({
 *   communityId: "test-community-id",
 *   startDate: "2024-01-01",
 *   endDate: "2024-01-31"
 * });
 * await execute();
 * ```
 */
export function exportReceiptsStat<T = PageDTO<void>>(
    params: ReceiptsExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/receiptsExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 