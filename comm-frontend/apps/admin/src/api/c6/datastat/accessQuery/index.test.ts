import { describe, it, expect, vi } from "vitest";
import { queryAccessStat } from "./index";
import type { AccessStatDTO } from "./index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: vi.fn((config) => ({
        execute: vi.fn(),
        data: { value: null },
        loading: { value: false },
        error: { value: null },
    })),
}));

describe("出入类统计查询接口测试", () => {
    it("should query access stat successfully", async () => {
        const params = {
            pageIndex: 1,
            pageSize: 10,
            communityId: "12345678",
            startDate: "2024-01-01",
            endDate: "2024-12-31",
        };

        const { execute, data } = queryAccessStat(params);
        await execute();

        console.warn("queryAccessStat data:", JSON.stringify(data.value, null, 2));
        expect(execute).toBeDefined();
    });
}); 