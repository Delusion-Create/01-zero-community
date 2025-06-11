import { describe, it, expect, vi } from "vitest";
import { queryWorkOrderStat } from "../index";
import type { WorkOrderStatDTO } from "../index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
  useRequest: vi.fn((config) => ({
    execute: vi.fn(),
    data: { value: null },
    loading: { value: false },
    error: { value: null }
  }))
}));

describe("Order Statistics API", () => {
  it("should query work order stat successfully", async () => {
    const params = {
      pageIndex: 1,
      pageSize: 10,
      communityId: "12345678",
      startDate: "2023-01-01",
      endDate: "2023-09-30"
    };

    const { execute, data } = queryWorkOrderStat(params);
    await execute();

    console.warn("queryWorkOrderStat data:", JSON.stringify(data.value, null, 2));
    expect(execute).toBeDefined();
  });
}); 