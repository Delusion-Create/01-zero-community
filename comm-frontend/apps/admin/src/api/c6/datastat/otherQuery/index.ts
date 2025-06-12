import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s/main";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 其他类统计数据
 */
export interface OtherStatDTO {
    /** 场地预约数 */
    venueReservationCount: number;
    /** 合同数 */
    contractCount: number;
    /** 合同资产变更数 */
    contractAssetChangeCount: number;
    /** 租期变更数 */
    leaseTermChangeCount: number;
    /** 实体变更数 */
    entityChangeCount: number;
    /** 到期合同数 */
    expiringContractCount: number;
    /** 车辆数 */
    vehicleCount: number;
    /** 车位申请数 */
    parkingSpaceApplicationCount: number;
    /** 停车票购买数 */
    parkingTicketPurchaseCount: number;
    /** 停车票核销数 */
    parkingTicketVerificationCount: number;
    /** 赠送优惠券数 */
    giftCouponCount: number;
    /** 使用优惠券数 */
    usedCouponCount: number;
    /** 房屋退还数 */
    houseReturnCount: number;
    /** 积分使用数 */
    pointsUsed: number;
}

/**
 * 其他类统计查询参数
 */
export interface OtherStatQueryParams {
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
 * 其他类统计查询接口
 * @description 根据查询条件获取其他类统计数据，支持分页查询
 */
export function queryOtherStat<T = PageDTO<OtherStatDTO>>(
    params: OtherStatQueryParams,
    options?: UseAxiosOptionsBase<T>
) {
    return useRequest<ParamsQueryKey, T>({
        url: "/reportmanage/datastat/otherQuery",
        method: "GET",
        httpParamWay: "query",
        config: {
            data: params,
        },
        options,
    });
} 