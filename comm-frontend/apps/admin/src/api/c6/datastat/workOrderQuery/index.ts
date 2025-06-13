import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { PageDTO } from "@/composables/use-request/useRequestIn01s/types/PageDTO";

/**
 * 工单统计数据
 */
export interface WorkOrderStatDTO {
	/** 工单总数 */
	totalCount: number;
	/** 待处理工单数 */
	pendingCount: number;
	/** 处理中工单数 */
	processingCount: number;
	/** 已完成工单数 */
	completedCount: number;
	/** 已关闭工单数 */
	closedCount: number;
	/** 平均处理时长（小时） */
	avgProcessTime: number;
	/** 最长处理时长（小时） */
	maxProcessTime: number;
	/** 最短处理时长（小时） */
	minProcessTime: number;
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
	/** 工单类型 */
	workOrderType?: string;
	/** 工单状态 */
	workOrderStatus?: string;
}

/**
 * 工单统计查询接口
 * @description 根据查询条件获取工单统计数据，支持分页查询
 */
export function queryWorkOrderStat<T = PageDTO<WorkOrderStatDTO>>(
	params: WorkOrderStatQueryParams,
	options?: UseAxiosOptionsBase<T>
) {
	return useRequest<ParamsQueryKey, T>({
		url: "/c6-repomanage/datastat/workOrderQuery",
		method: "GET",
		httpParamWay: "query",
		config: {
			data: params,
		},
		options,
	});
}
