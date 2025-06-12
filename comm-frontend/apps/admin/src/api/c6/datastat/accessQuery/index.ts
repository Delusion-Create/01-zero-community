import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/**
 * 出入类统计数据
 */
export interface AccessStatDTO {
    /** 进场车辆数 */
    vehicleEntryCount: number;
    /** 出场车辆数 */
    vehicleExitCount: number;
    /** 进场人员数 */
    personnelEntryCount: number;
    /** 人脸同步数 */
    faceSyncCount: number;
    /** 采购入库数 */
    purchaseInboundCount: number;
    /** 领用出库数 */
    requisitionOutboundCount: number;
    /** 采购入库金额 */
    purchaseInboundAmount: number;
    /** 已完成巡检单 */
    completedInspectionCount: number;
    /** 调拨数量 */
    allocationCount: number;
    /** 房屋装修数 */
    houseDecorationCount: number;
    /** 物品放行数 */
    itemReleaseCount: number;
    /** 房屋交付数 */
    houseDeliveryCount: number;
    /** 房屋退还数 */
    houseReturnCount: number;
    /** 业主绑定数 */
    ownerBindingCount: number;
    /** 缺勤数 */
    absenteeismCount: number;
}

/**
 * 出入类统计查询参数
 */
export interface AccessStatQueryParams {
    /** 查询页码 */
    pageIndex: number;
    /** 查询条数 */
    pageSize: number;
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
 * 出入类统计查询接口
 * @description
 * 根据查询条件获取出入类统计数据，支持分页查询
 */
export function queryAccessStat<T = PageDTO<AccessStatDTO>>(
    params: AccessStatQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/c6-repomanage/datastat/accessQuery",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 