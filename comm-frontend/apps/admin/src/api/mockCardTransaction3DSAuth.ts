/**
 * Mock Card Transaction 3DS Auth
 * @description
 * This interface mocks a card transaction 3DS authorization.
 */
import { useRequest } from "@/composables/use-request";
import { UseAxiosOptionsJsonVO, ParamsPathKey, ParamsBodyKey } from "@ruan-cat/utils/vueuse/useAxios-for-01s";

interface MockCardTransaction3DSAuthPathParams {
  cardId: string;
}

interface MockCardTransaction3DSAuthBodyParams extends ParamsBodyKey {
  amount: number;
}

interface MockCardTransaction3DSAuthResponse {
  id: string;
  cardId: string;
  walletId: string;
  cardPan: string;
  txnCurrency: string;
  txnAmount: number;
  cardAcceptorLocationName: string;
  cardAcceptorLocationCountry: string;
  authResult: "UNAUTHORIZED" | "AUTHORIZED" | "AUTHORIZATION_CANCELED" | "AUTHORIZATION_TIMEOUT";
  expiredTime: string;
  createdTime: string;
  updatedTime: string;
  appCardId?: string;
  app3dsAuthTransactionId?: string;
}

export function mockCardTransaction3DSAuth<T = MockCardTransaction3DSAuthResponse>(
  cardId: string,
  bodyParams: MockCardTransaction3DSAuthBodyParams,
  options?: UseAxiosOptionsJsonVO<T>
) {
  return useRequest<ParamsBodyKey, T, MockCardTransaction3DSAuthBodyParams>({
    url: `/card/${cardId}/3ds-auth/mock`,
    options,
    httpParamWay: "body",
    config: {
      method: "POST",
      data: bodyParams,
    },
  });
} 