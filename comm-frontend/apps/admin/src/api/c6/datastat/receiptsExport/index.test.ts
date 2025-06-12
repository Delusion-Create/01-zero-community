import { describe, it, expect, vi } from "vitest";
import { exportReceiptsStat } from "./index";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: () => ({
        execute: vi.fn().mockImplementation(() => Promise.resolve({
            list: [],
            total: 0,
        })),
        data: {
            value: {
                list: [],
                total: 0,
            },
        },
        loading: { value: false },
        error: { value: null },
    }),
}));

describe("收款统计导出接口测试", () => {
    it("should export receipts stat with all parameters", async () => {
        const { execute, data } = exportReceiptsStat({
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
            communityName: "测试社区",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收款统计数据(完整参数):", data.value);
    });

    it("should export receipts stat with required parameters only", async () => {
        const { execute, data } = exportReceiptsStat({
            communityId: "test-community-id",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收款统计数据(仅必填参数):", data.value);
    });

    it("should handle export with invalid date range", async () => {
        const { execute, data } = exportReceiptsStat({
            communityId: "test-community-id",
            startDate: "2024-01-31", // 结束日期早于开始日期
            endDate: "2024-01-01",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收款统计数据(无效日期范围):", data.value);
    });
}); 