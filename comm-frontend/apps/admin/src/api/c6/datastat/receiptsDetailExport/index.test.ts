import { describe, it, expect, vi } from "vitest";
import { exportReceiptsDetail } from "./index";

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

describe("收款明细导出接口测试", () => {
    it("should export receipts detail successfully", async () => {
        const { execute, data } = exportReceiptsDetail({
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
        });

        expect(execute).toBeDefined();
        await execute();
        console.warn("导出的收款明细数据:", data.value);
    });
}); 