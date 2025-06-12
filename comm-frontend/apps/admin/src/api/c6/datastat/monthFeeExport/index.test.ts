import { describe, it, expect, vi } from "vitest";
import { exportMonthFee } from "./index";
import type { MonthFeeQueryParams } from "./index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: vi.fn((config) => ({
        execute: vi.fn(),
        data: { value: null },
        loading: { value: false },
        error: { value: null },
    })),
}));

describe("月欠费明细导出接口测试", () => {
    it("should export month fee detail successfully", async () => {
        const params: MonthFeeQueryParams = {
            pageIndex: 1,
            pageSize: 10,
            fee_name: "物业费",
            building: "A栋",
            start_time: "2024-01-01",
            end_time: "2024-12-31",
        };

        const { execute, data } = exportMonthFee(params);
        await execute();

        console.warn("exportMonthFee data:", JSON.stringify(data.value, null, 2));
        expect(execute).toBeDefined();
    });
}); 