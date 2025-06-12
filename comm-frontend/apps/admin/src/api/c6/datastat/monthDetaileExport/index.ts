import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 月度明细导出查询参数
 */
export interface MonthDetailExportQueryParams {
    /** 开始日期 */
    startDate?: string;
    /** 结束日期 */
    endDate?: string;
    /** 社区ID */
    communityId: string;
    /** 社区名称 */
    communityName?: string;
    /** 导出类型：1-收款明细，2-欠费明细 */
    exportType: 1 | 2;
}

/**
 * 月度明细导出接口
 * @description 根据查询条件导出月度收款明细或欠费明细数据
 */
export function exportMonthDetail<T = PageDTO<void>>(
    params: MonthDetailExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/monthDetaileExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 