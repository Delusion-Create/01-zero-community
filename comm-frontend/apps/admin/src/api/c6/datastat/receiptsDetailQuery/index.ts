import { useRequest } from "@/composables/use-request";
import type { UseAxiosOptionsBase } from "@/composables/use-request/useRequestIn01s";

/**
 * 实收明细数据项
 */
export interface DataStatDetailCostDTO {
    /** 物业费 */
    wuye: number;
    /** 押金 */
    yajin: number;
    /** 停车费 */
    tingche: number;
    /** 煤气费 */
    meiqi: number;
    /** 取暖 */
    qunuan: number;
    /** 维修费 */
    weixiu: number;
    /** 其他 */
    qita: number;
    /** 服务费 */
    fuwu: number;
    /** 水费 */
    shuifei: number;
    /** 电费 */
    dianfei: number;
    /** 租金 */
    zujin: number;
    /** 公摊费 */
    gongtan: number;
    /** 实收 */
    final: number;
    /** 房屋 */
    house: string;
    /** 业主 */
    host: string;
    /** 总实收 */
    allfinal: number;
}

/**
 * 实收明细分页数据
 */
export interface DataStatShishouDetailPageDTO {
    /** 当前页码 */
    pageIndex: number;
    /** 每页数据条数 */
    pageSize: number;
    /** 数据的总条数 */
    total: number;
    /** 数据的总页数 */
    pages: number;
    /** 当前页数据列表 */
    rows: DataStatDetailCostDTO[];
}

/**
 * 实收明细查询参数
 */
export interface ReceiptsDetailQueryParams {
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
    /** 房屋 */
    house?: string;
    /** 业主 */
    host?: string;
    /** 手机号 */
    phone?: string;
}

/**
 * 实收明细查询接口
 * 
 * @param params 查询参数
 * @param options 请求配置选项
 * @returns 实收明细分页数据
 * 
 * @example
 * ```ts
 * // 查询所有实收明细
 * const { execute, data } = queryReceiptsDetail({
 *   pageIndex: 1,
 *   pageSize: 10
 * });
 * 
 * // 查询指定条件的实收明细
 * const { execute, data } = queryReceiptsDetail({
 *   pageIndex: 1,
 *   pageSize: 10,
 *   communityId: "xxx",
 *   begintime: "2024-01-01",
 *   endtime: "2024-01-31",
 *   house: "1001",
 *   host: "张三",
 *   phone: "13800138000"
 * });
 * ```
 */
export function queryReceiptsDetail(
    params: ReceiptsDetailQueryParams,
    options?: UseAxiosOptionsBase<DataStatShishouDetailPageDTO>
) {
    return useRequest<DataStatShishouDetailPageDTO>({
        url: "/c6-repomanage/datastat/receiptsDetailQuery",
        method: "GET",
        params,
        ...options,
    });
} 