import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 收款明细导出查询参数
 */
export interface ReceiptsDetailExportQueryParams {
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
 * 收款明细导出接口
 * @description 根据查询条件导出收款明细数据
 */
export function exportReceiptsDetail<T = PageDTO<void>>(
    params: ReceiptsDetailExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/receiptsDetailExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 