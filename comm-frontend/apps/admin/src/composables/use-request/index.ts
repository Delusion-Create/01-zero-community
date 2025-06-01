// @ts-ignore
import { defineAxiosInstance } from "@ruan-cat/utils/vueuse/useAxios-for-01s/index.ts";
import { http } from "@/utils/http";

defineAxiosInstance(http.getInstance());

export {
	useRequestIn01s as useRequest,
	// @ts-ignore
} from "@ruan-cat/utils/vueuse/useAxios-for-01s/index.ts";
