import { describe, it } from "vitest";
import { addSpace } from "./Site-management";
import type { UseAxiosOptionsJsonVO } from "@/composables/use-request/useRequestIn01s/tools";
import type { AxiosRequestConfig } from "axios";

describe("场地管理接口测试", () => {
	it("添加场地", async () => {
		const options: UseAxiosOptionsJsonVO & { config?: AxiosRequestConfig } = {
			immediate: false,
			config: {
				data: {
					name: "测试场地",
					feeMoney: 100,
					adminName: "张三",
					tel: "13800138000",
					state: "1",
				},
			},
		};

		const { execute, data } = addSpace(options);

		await execute();
		console.warn("添加场地", data.value);
	});
});
