import { describe, it, expect, vi } from "vitest";
import { exportFeeDetail } from "./index";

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

describe("欠费明细导出接口测试", () => {
    it("should export fee detail with required parameters only", async () => {
        const { execute, data } = exportFeeDetail({
            pageIndex: 1,
            pageSize: 10,
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的欠费明细数据(仅必填参数):", data.value);
    });

    it("should export fee detail with room filter", async () => {
        const { execute, data } = exportFeeDetail({
            pageIndex: 1,
            pageSize: 10,
            room_name: "1001",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的欠费明细数据(按房屋筛选):", data.value);
    });

    it("should export fee detail with owner filter", async () => {
        const { execute, data } = exportFeeDetail({
            pageIndex: 1,
            pageSize: 10,
            name: "张三",
            link: "13800138000",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的欠费明细数据(按业主筛选):", data.value);
    });

    it("should export fee detail with all filters", async () => {
        const { execute, data } = exportFeeDetail({
            pageIndex: 1,
            pageSize: 10,
            room_name: "1001",
            name: "张三",
            link: "13800138000",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的欠费明细数据(所有筛选条件):", data.value);
    });
}); 