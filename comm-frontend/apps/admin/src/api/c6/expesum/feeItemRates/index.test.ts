import { describe, it, expect, vi } from "vitest";
import { queryFeeItemRates } from "./index";
import { useRequest } from "@/composables/use-request";

vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn(({ url, params }) => {
		console.log("模拟调用 queryFeeItemRates 接口，参数:", params);
		return {
			url,
			params,
			execute: vi.fn(() => {
				const res = {
					code: 10000,
					message: "success",
					data: {
						pageIndex: 1,
						pageSize: 10,
						total: 100,
						pages: 10,
						rows: [
							{
								feeTypes: "物业费",
								ownerName: "张三",
								ownerNumber: "13800138000",
								communityId: "1",
								itemRate: 0.95,
								roomNum: "101",
								startDate: "2024-01-01",
								endDate: "2024-12-31",
								curReceivableFee: 1000.0,
								curReceivedFee: 950.0,
								buildingName: "A栋",
							},
						],
					},
				};
				console.warn("模拟 queryFeeItemRates 返回数据:", res);
				return res;
			}),
		};
	}),
}));

describe("queryFeeItemRates", () => {
	it("调用 queryFeeItemRates 接口，传入基本参数", async () => {
		const { execute } = queryFeeItemRates({
			pageIndex: 1,
			pageSize: 10,
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
		expect(res.data.pageSize).toBe(10);
		expect(res.data.rows.length).toBe(1);
	});

	it("调用 queryFeeItemRates 接口，传入所有参数", async () => {
		const { execute } = queryFeeItemRates({
			pageIndex: 1,
			pageSize: 10,
			buildingName: "A栋",
			startDate: "2024-01-01",
			endDate: "2024-12-31",
			ownerName: "张三",
			ownerNumber: "13800138000",
			communityIds: "1",
			feeTypes: "物业费",
			roomNum: "101",
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.rows[0].feeTypes).toBe("物业费");
		expect(res.data.rows[0].ownerName).toBe("张三");
	});
}); 