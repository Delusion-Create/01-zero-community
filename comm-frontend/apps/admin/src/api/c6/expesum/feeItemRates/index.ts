import { useRequest } from "@/composables/use-request";
import type { FeeItemRatePageJsonVO, QueryFeeItemRatesParams } from "./types";

export const queryFeeItemRates = (params: QueryFeeItemRatesParams) => {
	return useRequest<FeeItemRatePageJsonVO>({
		url: "/c6-repomanage/expesum/feeItemRates",
		method: "GET",
		params,
	});
}; 