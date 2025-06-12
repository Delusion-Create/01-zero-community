import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 缴费方式统计导出查询参数
 */
export interface MethodExportQueryParams {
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
 * 缴费方式统计导出接口
 * @description 根据查询条件导出缴费方式统计数据
 */
export function exportPaymentMethod<T = PageDTO<void>>(
    params: MethodExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/methodExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 