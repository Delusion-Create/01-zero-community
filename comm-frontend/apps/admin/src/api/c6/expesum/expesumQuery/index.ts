import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/** 费用汇总表查询参数 */
export interface ExpeSumQueryParams {
  timeBegin?: string;
  timeEnd?: string;
  ownerName?: string;
  buildNumber?: string;
  ownerPhone?: string;
}

/** 费用汇总表返回数据 */
export interface ExpeSumDTO {
  totalRoomCount: number;
  feeRoomCount: number;
  oweRoomCount: number;
  hisOweFee: number;
  curOweFee: number;
  curReceivableFee: number;
  curReceivedFee: number;
  hisReceivedFee: number;
  preReceivedFee: number;
}

/**
 * 查询费用汇总表接口
 */
export function queryExpesum<T = JsonVO<ExpeSumDTO>>(
  params: ExpeSumQueryParams,
  options?: UseAxiosOptionsBase<T>
) {
  return useRequest<ParamsQueryKey, T>({
    url: "/c6-repomanage/expesum/expesumQuery",
    httpParamWay: "query",
    config: { data: params },
    options,
  });
} 