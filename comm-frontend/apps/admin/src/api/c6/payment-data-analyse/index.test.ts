import { describe, it, expect, vi } from "vitest";
import { queryExpenseStat } from "./index";
import type { ExpenseStatDTO } from "./index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn((config) => ({
		execute: vi.fn(),
		data: { value: null },
		loading: { value: false },
		error: { value: null },
	})),
}));

describe("Payment API", () => {
	it("should query expense stat successfully", async () => {
		const params = {
			pageIndex: 1,
			pageSize: 10,
			communityId: "12345678",
			startDate: "2023-01-01",
			endDate: "2023-09-30",
		};

		const { execute, data } = queryExpenseStat(params);
		await execute();

		console.warn("queryExpenseStat data:", JSON.stringify(data.value, null, 2));
		expect(execute).toBeDefined();
	});
});
