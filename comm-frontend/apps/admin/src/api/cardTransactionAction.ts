/**
 * Query Card Transaction Action
 * @description
 * This interface queries a card transaction action by its ID.
 */
import { useRequest } from "@/composables/use-request";
import { UseAxiosOptionsJsonVO, ParamsPathKey } from "@ruan-cat/utils/vueuse/useAxios-for-01s/index.ts";

interface QueryCardTransactionActionPathParams {
  actionId: string;
}

interface QueryCardTransactionActionResponse {
  id: string;
  txnId: string;
  cardId: string;
  type: "AUTHORIZATION" | "CANCEL" | "SETTLEMENT" | "REFUND";
  txnCurrency: string;
  txnAmount: number;
  billingCurrency: string;
  billingAmount: number;
  billingConversionRate: number;
  markupAmount: number;
  feeAmount: number;
  additionalAmount: number;
  description?: string;
  updatedTime: string;
}

export function queryCardTransactionAction<T = QueryCardTransactionActionResponse>(
  actionId: string,
  options?: UseAxiosOptionsJsonVO<T>
) {
  return useRequest<ParamsPathKey, T, QueryCardTransactionActionPathParams>({
    url: `/card/transaction/action/${actionId}`,
    options,
    httpParamWay: "path",
    config: {
      method: "GET",
      url: `/card/transaction/action/${actionId}`,
    },
  });
} 