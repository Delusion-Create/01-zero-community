import { describe, it, expect, vi } from "vitest";
import { queryWorkOrderStat } from "./index";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
	useRequest: () => ({
		execute: vi.fn(),
		data: {
			list: [
				{
					totalCount: 100,
					pendingCount: 20,
					processingCount: 30,
					completedCount: 40,
					closedCount: 10,
					avgProcessTime: 24.5,
					maxProcessTime: 72,
					minProcessTime: 1,
				},
			],
			total: 1,
		},
		loading: false,
		error: null,
	}),
}));

describe("工单统计查询接口测试", () => {
	it("should query work order stat successfully", async () => {
		const { execute, data } = queryWorkOrderStat({
			pageIndex: 1,
			pageSize: 10,
			communityId: "test-community-id",
			startDate: "2024-01-01",
			endDate: "2024-01-31",
			workOrderType: "repair",
			workOrderStatus: "processing",
		});

		expect(execute).toBeDefined();
		await execute();
		console.warn("查询到的工单统计数据:", data.value);
	});

	it("should query work order stat with required params only", async () => {
		const { execute, data } = queryWorkOrderStat({
			pageIndex: 1,
			pageSize: 10,
			communityId: "test-community-id",
		});

		expect(execute).toBeDefined();
		await execute();
		console.warn("查询到的工单统计数据(仅必填参数):", data.value);
	});
});
