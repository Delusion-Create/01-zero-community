import { describe, it, expect, vi } from "vitest";
import { exportExpesum } from "./index";

vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn(({ url, config, options }) => {
		console.log("模拟调用 exportExpesum 接口，参数:", config.data);
		return {
			url,
			config,
			options,
			execute: vi.fn(() => {
				const res = {
					code: 10000,
					message: "success",
					data: null,
				};
				console.warn("模拟 exportExpesum 返回数据:", res);
				return res;
			}),
		};
	}),
}));

describe("exportExpesum", () => {
	it("调用 exportExpesum 接口，不传参数", async () => {
		const { execute } = exportExpesum();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data).toBeNull();
	});

	it("调用 exportExpesum 接口，传入查询参数", async () => {
		const { execute } = exportExpesum({
			config: {
				data: {
					timeBegin: "2025.5.1",
					timeEnd: "2025.5.31",
					ownerName: "abc",
					buildNumber: "1234",
					ownerPhone: "12345",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data).toBeNull();
	});
}); 