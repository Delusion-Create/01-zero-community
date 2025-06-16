import { describe, it, expect, vi } from "vitest";
import { queryMethod } from "./index";
import type { DataStatMethodDTO } from "./index";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: () => ({
        execute: vi.fn().mockImplementation(() => Promise.resolve({
            cash: 1000.00,
            wechat: 2000.00,
            zhifubao: 3000.00,
            POS: 1500.00,
            Transfer: 2500.00,
            refund: 500.00,
        })),
        data: {
            value: {
                cash: 1000.00,
                wechat: 2000.00,
                zhifubao: 3000.00,
                POS: 1500.00,
                Transfer: 2500.00,
                refund: 500.00,
            },
        },
        loading: { value: false },
        error: { value: null },
    }),
}));

describe("收款方式统计接口测试", () => {
    it("should query method statistics with required parameters only", async () => {
        const { execute, data } = queryMethod({
            pageIndex: 1,
            pageSize: 10,
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            cash: 1000.00,
            wechat: 2000.00,
            zhifubao: 3000.00,
            POS: 1500.00,
            Transfer: 2500.00,
            refund: 500.00,
        });
        expect(data.value).toBeDefined();
        console.warn("收款方式统计数据(仅必填参数):", data.value);
    });

    it("should query method statistics with community filter", async () => {
        const { execute, data } = queryMethod({
            pageIndex: 1,
            pageSize: 10,
            communityId: "test-community",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            cash: 1000.00,
            wechat: 2000.00,
            zhifubao: 3000.00,
            POS: 1500.00,
            Transfer: 2500.00,
            refund: 500.00,
        });
        expect(data.value).toBeDefined();
        console.warn("收款方式统计数据(按小区筛选):", data.value);
    });

    it("should query method statistics with date range", async () => {
        const { execute, data } = queryMethod({
            pageIndex: 1,
            pageSize: 10,
            begintime: "2024-01-01",
            endtime: "2024-01-31",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            cash: 1000.00,
            wechat: 2000.00,
            zhifubao: 3000.00,
            POS: 1500.00,
            Transfer: 2500.00,
            refund: 500.00,
        });
        expect(data.value).toBeDefined();
        console.warn("收款方式统计数据(按日期范围筛选):", data.value);
    });

    it("should query method statistics with all filters", async () => {
        const { execute, data } = queryMethod({
            pageIndex: 1,
            pageSize: 10,
            communityId: "test-community",
            begintime: "2024-01-01",
            endtime: "2024-01-31",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual({
            cash: 1000.00,
            wechat: 2000.00,
            zhifubao: 3000.00,
            POS: 1500.00,
            Transfer: 2500.00,
            refund: 500.00,
        });
        expect(data.value).toBeDefined();
        console.warn("收款方式统计数据(所有筛选条件):", data.value);
    });
}); 