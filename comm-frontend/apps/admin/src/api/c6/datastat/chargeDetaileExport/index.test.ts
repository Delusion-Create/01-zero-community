import { describe, it, expect, vi } from "vitest";
import { exportChargeDetail } from "./index";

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

describe("收缴情况导出接口测试", () => {
    it("should export charge detail with all parameters", async () => {
        const { execute, data } = exportChargeDetail({
            pageIndex: 1,
            pageSize: 10,
            fee_name: "物业费",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收缴情况数据(完整参数):", data.value);
    });

    it("should export charge detail with different fee type", async () => {
        const { execute, data } = exportChargeDetail({
            pageIndex: 1,
            pageSize: 10,
            fee_name: "水电费",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收缴情况数据(不同费用类型):", data.value);
    });

    it("should export charge detail with different page size", async () => {
        const { execute, data } = exportChargeDetail({
            pageIndex: 1,
            pageSize: 20,
            fee_name: "物业费",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            list: [],
            total: 0,
        });
        expect(data.value).toBeDefined();
        console.warn("导出的收缴情况数据(不同分页大小):", data.value);
    });
}); 