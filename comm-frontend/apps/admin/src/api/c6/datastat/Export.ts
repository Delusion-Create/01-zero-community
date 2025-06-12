import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/** 欠费明细导出查询参数 */
export interface FeeDetailExportQueryParams {
	pageIndex: number;
	pageSize: number;
	room_name?: string;
	name?: string;
	link?: string;
}

/** 收缴情况导出查询参数 */
export interface ChargeDetailExportQueryParams {
	pageIndex: number;
	pageSize: number;
	fee_name: string;
}

/** 月度明细导出查询参数 */
export interface MonthDetailExportQueryParams {
	startDate?: string;
	endDate?: string;
	communityId: string;
	communityName?: string;
	exportType: 1 | 2;
}

/** 收款统计导出查询参数 */
export interface ReceiptsExportQueryParams {
	startDate?: string;
	endDate?: string;
	communityId: string;
	communityName?: string;
}

/** 收款明细导出查询参数 */
export interface ReceiptsDetailExportQueryParams {
	startDate?: string;
	endDate?: string;
	communityId: string;
	communityName?: string;
}

/** 缴费方式统计导出查询参数 */
export interface MethodExportQueryParams {
	startDate?: string;
	endDate?: string;
	communityId: string;
	communityName?: string;
}

/** 月欠费明细查询参数 */
export interface MonthFeeQueryParams {
	pageIndex: number;
	pageSize: number;
	fee_name: string;
	building?: string;
	start_time?: string;
	end_time?: string;
}

/**
 * 欠费明细导出接口
 */
export function exportFeeDetail<T = void>(
	params: FeeDetailExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/feeDetaileExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 收缴情况导出接口
 */
export function exportChargeDetail<T = void>(
	params: ChargeDetailExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/chargeDetaileExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 月度明细导出接口
 */
export function exportMonthDetail<T = void>(
	params: MonthDetailExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/monthDetaileExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 收款统计导出接口
 */
export function exportReceiptsStat<T = void>(
	params: ReceiptsExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/receiptsExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 收款明细导出接口
 */
export function exportReceiptsDetail<T = void>(
	params: ReceiptsDetailExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/receiptsDetailExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 缴费方式统计导出接口
 */
export function exportPaymentMethod<T = void>(
	params: MethodExportQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/methodExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}

/**
 * 导出欠费统计
 */
export function exportArrearsStat<T = void>(
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/arrearsExport",
		httpParamWay: "query",
		config: { data: {} },
		options,
	});
}

/**
 * 导出月欠费明细
 */
export function exportMonthFee<T = void>(
	params: MonthFeeQueryParams,
	options?: UseAxiosOptionsBase<JsonVO<T>>
) {
	return useRequest<ParamsQueryKey, JsonVO<T>>({
		url: "/c6-repomanage/datastat/monthFeeExport",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
} 