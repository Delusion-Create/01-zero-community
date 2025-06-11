import { useRequest } from "@/composables/use-request";
import type { UseAxiosOptionsJsonVO } from "@/composables/use-request/useRequestIn01s/tools";
import type { ParamsBodyKey } from "@/composables/use-request/useRequestIn01s/main";
import type { AxiosRequestConfig } from "axios";

/**
 * 场地添加参数
 */
interface SpaceAddDTO {
	/** 场地名称 */
	name: string;
	/** 每小时费用 */
	feeMoney: number;
	/** 管理员 */
	adminName: string;
	/** 管理员电话 */
	tel: string;
	/** 数据状态 */
	state: string;
}

/**
 * 添加场地
 * @description
 * 添加新的场地信息
 */
export function addSpace<T = string>(options: UseAxiosOptionsJsonVO<T> & { config?: AxiosRequestConfig }) {
	return useRequest<ParamsBodyKey, T, SpaceAddDTO>({
		url: "/c3-housemanagement/sitemanagement/add-venue",
		options,
		httpParamWay: "body",
		config: {
			method: "POST",
			data: {
				name: "",
				feeMoney: 0,
				adminName: "",
				tel: "",
				state: "",
			},
			...options.config,
		},
	});
}
