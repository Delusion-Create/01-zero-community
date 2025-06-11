/**
 * Get device list
 * @description
 * This interface retrieves a paginated list of devices.
 */
import { useRequest } from "@/composables/use-request";
import { UseAxiosOptionsJsonVO, ParamsQueryKey, ParamsBodyKey, PageDTO } from "@ruan-cat/utils/vueuse/useAxios-for-01s/index.ts";

interface GetDeviceListQueryParams {
  sign?: string;
}

interface GetDeviceListBodyParams {
  app_id: string;
  device_number?: string;
  timestamps: number;
  device_name?: string;
}

interface DeviceListItem {
  device_number: string;
  market_id: number;
  device_name: string;
  device_address: string;
  device_status: number;
  device_inline: number;
  nation: string;
  province: string;
  city: string;
  district: string;
  street: string;
  longitude: number;
  latitude: number;
  tel: string;
  start_servcie_time: string;
  end_servcie_time: string;
  uptime: string;
  ctime: string;
}

export function getDeviceList<T = PageDTO<DeviceListItem[]>>(
  queryParams: GetDeviceListQueryParams,
  bodyParams: GetDeviceListBodyParams,
  options?: UseAxiosOptionsJsonVO<T>
) {
  return useRequest<ParamsBodyKey, T, GetDeviceListBodyParams>({
    url: "/api/iot/device/list/",
    options,
    httpParamWay: "body",
    config: {
      method: "POST",
      data: bodyParams,
      params: queryParams,
    },
  });
} 