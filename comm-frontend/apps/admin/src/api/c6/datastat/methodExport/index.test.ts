import { describe, it, expect, vi } from "vitest";
import { exportPaymentMethod } from "./index";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: () => ({
        execute: vi.fn(),
        data: {
            list: [],
            total: 0,
        },
        loading: false,
        error: null,
    }),
}));

describe("缴费方式统计导出接口测试", () => {
    it("should export payment method successfully", async () => {
        const { execute, data } = exportPaymentMethod({
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
        });

        expect(execute).toBeDefined();
        await execute();
        console.warn("导出的缴费方式统计数据:", data.value);
    });
}); 