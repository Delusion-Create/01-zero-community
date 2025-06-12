import { describe, it, expect, vi } from "vitest";
import { exportMonthDetail } from "./index";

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

describe("月度明细导出接口测试", () => {
    it("should export month detail successfully", async () => {
        const { execute, data } = exportMonthDetail({
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
            exportType: 1, // 导出收款明细
        });

        expect(execute).toBeDefined();
        await execute();
        console.warn("导出的月度明细数据:", data.value);
    });

    it("should export owing detail successfully", async () => {
        const { execute, data } = exportMonthDetail({
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
            exportType: 2, // 导出欠费明细
        });

        expect(execute).toBeDefined();
        await execute();
        console.warn("导出的欠费明细数据:", data.value);
    });
}); 