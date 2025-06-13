import { useRequest } from "@/composables/use-request";
import type { ParamsQueryKey } from "@/composables/use-request/useRequestIn01s";
import type { UseAxiosOptionsBase } from "@vueuse/integrations/useAxios";
import type { JsonVO } from "@/composables/use-request/useRequestIn01s/types/JsonVO";

/** 实收统计查询参数 */
export interface ReceiptsQueryParams {
  pageIndex: number;
  pageSize: number;
  communityId?: string;
  begintime?: string;
  endtime?: string;
}

/** 实收统计返回数据项 */
export interface DataStatFinalCostDTO {
  wuye: number;
  yajin: number;
  tingche: number;
  meiqi: number;
  qunuan: number;
  weixiu: number;
  qita: number;
  fuwu: number;
  shuifei: number;
  dianfei: number;
  zujin: number;
  gongtan: number;
  house: string;
  hostnum: number;
  costnum: number;
  final: number;
  allfinal: number;
}

/** 实收统计分页数据 */
export interface DataStatShishouPageDTO {
  pageIndex: number;
  pageSize: number;
  total: number;
  pages: number;
  rows: DataStatFinalCostDTO[];
}

/**
 * 实收统计接口
 */
export function queryShishou<T = JsonVO<DataStatShishouPageDTO>>(
  params: ReceiptsQueryParams,
  options?: UseAxiosOptionsBase<T>
) {
  return useRequest<ParamsQueryKey, T>({
    url: "/c6-repomanage/datastat/receiptsQuery",
    httpParamWay: "query",
    config: { data: params },
    options,
  });
} 