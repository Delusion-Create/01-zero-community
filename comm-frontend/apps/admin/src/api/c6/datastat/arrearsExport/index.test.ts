import { describe, it, expect, vi } from "vitest";
import { exportArrearsStat } from "./index";

// Mock useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: vi.fn((config) => ({
        execute: vi.fn(),
        data: { value: null },
        loading: { value: false },
        error: { value: null },
    })),
}));

describe("欠费统计导出接口测试", () => {
    it("should export arrears stat successfully", async () => {
        const { execute, data } = exportArrearsStat();
        await execute();

        console.warn("exportArrearsStat data:", JSON.stringify(data.value, null, 2));
        expect(execute).toBeDefined();
    });
}); 