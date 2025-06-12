import { describe, it, expect, vi } from "vitest";
import { queryWorkOrderStat } from "../index";
import type { WorkOrderStatDTO } from "../index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn((config) => ({
		execute: vi.fn(),
		data: { value: null },
		loading: { value: false },
		error: { value: null },
	})),
}));

describe("Order Statistics API", () => {
	it("基础调用", async () => {
		const params = {
			pageIndex: 1,
			pageSize: 10,
			communityId: "12345678",
			startDate: "2023-01-01",
			endDate: "2023-09-30",
		};

		const { execute, data } = queryWorkOrderStat(params);
		const response = await execute();
		console.warn("queryWorkOrderStat 响应数据:", response);
	});

	it("带可选参数调用", async () => {
		const params = {
			pageIndex: 1,
			pageSize: 10,
			communityId: "12345678",
			communityName: "测试社区",
		};

		const { execute, data } = queryWorkOrderStat(params);
		const response = await execute();
		console.warn("queryWorkOrderStat 带可选参数响应:", response);
	});
});
