import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsJsonVO } from "@vueuse/integrations/useAxios";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/** 导出费用汇总表查询参数 */
export interface ExpesumExportQueryParams {
	timeBegin?: string;
	timeEnd?: string;
	ownerName?: string;
	buildNumber?: string;
	ownerPhone?: string;
}

/**
 * 导出费用汇总表接口
 */
export function exportExpesum<T = void>(options?: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsQueryKey, T, ExpesumExportQueryParams>({
		url: "/c6-repomanage/expesum/expesumExport",
		httpParamWay: "query",
		config: {
			method: "GET",
			data: {},
		},
		options,
	});
} 