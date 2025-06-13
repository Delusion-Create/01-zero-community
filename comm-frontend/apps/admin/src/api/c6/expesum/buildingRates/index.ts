import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/** 楼栋收费率查询参数 */
export interface BuildingRateQueryParams {
	pageIndex: number;
	pageSize: number;
	buildingName?: string;
	startDate?: string;
	endDate?: string;
	ownerName?: string;
	ownerNumber?: string;
	communityIds?: string;
	feeTypes?: string;
	roomNum?: string;
}

/** 楼栋收费率数据项 */
export interface BuildingRateDTO {
	feeTypes: string;
	ownerName: string;
	ownerNumber: string;
	communityId: string;
	buildRate: number;
	roomNum: string;
	startDate: string;
	endDate: string;
	curReceivableFee: number;
	curReceivedFee: number;
	buildingName: string;
}

/** 楼栋收费率分页数据 */
export interface BuildingRatePageDTO {
	pageIndex: number;
	pageSize: number;
	total: number;
	pages: number;
	rows: BuildingRateDTO[];
}

/**
 * 楼栋收费率查询接口
 */
export function queryBuildingRates<T = JsonVO<BuildingRatePageDTO>>(
	params: BuildingRateQueryParams,
	options?: UseAxiosOptionsBase<T>,
) {
	return useRequest<ParamsQueryKey, T>({
		url: "/c6-repomanage/expesum/buildingRates",
		httpParamWay: "query",
		config: { data: params },
		options,
	});
}