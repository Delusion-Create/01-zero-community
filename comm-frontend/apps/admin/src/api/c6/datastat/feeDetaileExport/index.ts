import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 欠费明细导出查询参数
 * @description 用于导出欠费明细数据的查询参数
 */
export interface FeeDetailExportQueryParams {
    /** 查询页码，从1开始 */
    pageIndex: number;
    /** 查询条数，每页显示的数量 */
    pageSize: number;
    /** 房屋编号，选填 */
    room_name?: string;
    /** 业主名称，选填 */
    name?: string;
    /** 手机号，选填 */
    link?: string;
}

/**
 * 欠费明细导出接口
 * @description 根据查询条件导出欠费明细数据，支持分页查询和多种筛选条件
 * @param params 查询参数，包含分页信息和筛选条件
 * @param options 请求配置选项
 * @returns 返回导出请求的响应
 * @example
 * ```ts
 * // 基本查询
 * const { execute, data } = exportFeeDetail({
 *   pageIndex: 1,
 *   pageSize: 10
 * });
 * 
 * // 带筛选条件的查询
 * const { execute, data } = exportFeeDetail({
 *   pageIndex: 1,
 *   pageSize: 10,
 *   room_name: "1001",
 *   name: "张三",
 *   link: "13800138000"
 * });
 * ```
 */
export function exportFeeDetail<T = PageDTO<void>>(
    params: FeeDetailExportQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/feeDetaileExport",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 