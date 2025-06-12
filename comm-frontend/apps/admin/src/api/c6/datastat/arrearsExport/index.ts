import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 导出欠费统计
 * @description 导出欠费统计数据
 */
export function exportArrearsStat<T = PageDTO<void>>(
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/arrearsExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: {},
        },
        options,
    });
} 