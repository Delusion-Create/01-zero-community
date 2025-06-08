// @ts-ignore
import type { ParamsQueryKey, UseAxiosOptionsJsonVO } from "../../../../composables/use-request/useRequestIn01s/tools";
// @ts-ignore
import { useRequest } from "../../../../composables/use-request/useRequestIn01s/main";

/**
 * 删除业委会接口
 * @description 通过业委会编号删除指定业委会
 */
export function removeCommittee<T = string>(options: UseAxiosOptionsJsonVO<T>) {
    return useRequest<ParamsQueryKey, T, { ocId: string }>({
        url: "/j8-housemgt/committee/remove-committee",
        options,
        httpParamWay: "query",
        config: {
            method: "delete",
            data: {
                ocId: "",
            },
        },
    });
} 