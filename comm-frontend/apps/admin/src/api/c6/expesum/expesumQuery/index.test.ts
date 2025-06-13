import { describe, it, expect, vi } from "vitest";
import { queryExpesum } from "./index";
import { useRequest } from "@/composables/use-request";

vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn(({ url, config, options }) => {
		console.log("模拟调用 queryExpesum 接口，参数:", config.data);
		return {
			url,
			config,
			options,
			execute: vi.fn(() => {
				const res = {
					code: 10000,
					message: "success",
					data: {
						totalRoomCount: 100,
						feeRoomCount: 80,
						oweRoomCount: 20,
						hisOweFee: 1000.0,
						curOweFee: 500.0,
						curReceivableFee: 2000.0,
						curReceivedFee: 1500.0,
						hisReceivedFee: 3000.0,
						preReceivedFee: 2500.0,
					},
				};
				console.warn("模拟 queryExpesum 返回数据:", res);
				return res;
			}),
		};
	}),
}));

describe("queryExpesum", () => {
	it("调用 queryExpesum 接口，不传参数", async () => {
		const { execute } = queryExpesum({});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.totalRoomCount).toBe(100);
	});

	it("调用 queryExpesum 接口，传入所有参数", async () => {
		const { execute } = queryExpesum({
			timeBegin: "2025.5.1",
			timeEnd: "2025.5.31",
			ownerName: "abc",
			buildNumber: "1234",
			ownerPhone: "12345",
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.feeRoomCount).toBe(80);
	});
}); 