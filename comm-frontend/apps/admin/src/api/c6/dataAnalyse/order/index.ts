import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 工单统计数据
 */
export interface WorkOrderStatDTO {
  /** 投诉单 */
  complaintCount: number;
  /** 未完成投诉单 */
  unfinishedComplaintCount: number;
  /** 已完成投诉单 */
  finishedComplaintCount: number;
  /** 保修单 */
  repairCount: number;
  /** 未完成保修单 */
  unfinishedRepairCount: number;
  /** 已完成保修单 */
  finishedRepairCount: number;
  /** 巡检单 */
  inspectionCount: number;
  /** 未完成巡检单 */
  unfinishedInspectionCount: number;
  /** 已完成巡检单 */
  finishedInspectionCount: number;
  /** 保养单 */
  maintenanceCount: number;
  /** 未完成保养单 */
  unfinishedMaintenanceCount: number;
  /** 已完成保养单 */
  finishedMaintenanceCount: number;
  /** 业主反馈单 */
  ownerFeedbackCount: number;
  /** 充电订单 */
  chargingOrderCount: number;
}

/**
 * 工单统计查询参数
 */
export interface WorkOrderStatQueryParams {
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
 * 工单类统计查询接口
 * @description 根据查询条件获取工单统计数据
 */
export function queryWorkOrderStat<T = PageDTO<WorkOrderStatDTO>>(
  params: WorkOrderStatQueryParams,
  options?: UseAxiosOptionsBase<T>
) {
  return useRequest<ParamsQueryKey, T>({
    url: "/reportmanage/datastat/workOrderQuery",
    method: "GET",
    httpParamWay: "query",
    config: {
      data: params
    },
    options
  });
} 