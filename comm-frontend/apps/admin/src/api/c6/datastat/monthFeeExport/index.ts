import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 月欠费明细查询参数
 */
export interface MonthFeeQueryParams {
    /** 查询页码 */
    pageIndex: number;
    /** 查询条数 */
    pageSize: number;
    /** 费用类型 */
    fee_name: string;
    /** 楼栋 */
    building?: string;
    /** 开始日期 */
    start_time?: string;
    /** 结束日期 */
    end_time?: string;
}

/**
 * 导出月欠费明细
 * @description 导出月欠费明细数据
 */
export function exportMonthFee<T = PageDTO<void>>(
    params: MonthFeeQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/monthFeeExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 