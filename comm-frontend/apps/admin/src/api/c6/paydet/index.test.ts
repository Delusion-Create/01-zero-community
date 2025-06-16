import { describe, it, expect, vi } from "vitest";
import { queryPayDet } from "./index";
import type { PayDetDTO } from "./index";

// 模拟数据
const mockPayDetItem: PayDetDTO = {
    on: "PAY202401010001",
    hnpo: "1001/张三",
    eti: "物业费 > 月度物业费",
    etatus: "已缴费",
    pm: "微信支付",
    pps: "2024-01",
    payt: "2024-01-01 10:00:00",
    chier: "李四",
    dra: 1000,
    ard: 1000,
    ad: 0,
    dwa: 0,
    ga: 0,
    lpf: 0,
    ar: 100,
    ps: "A-001",
    rem: "正常缴费",
};

const mockPayDetList: PayDetDTO[] = [mockPayDetItem];

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: () => ({
        execute: vi.fn().mockImplementation(() => Promise.resolve(mockPayDetList)),
        data: {
            value: mockPayDetList,
        },
        loading: { value: false },
        error: { value: null },
    }),
}));

describe("缴费明细查询接口测试", () => {
    it("should query pay details with required parameters only", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(仅必填参数):", data.value);
    });

    it("should query pay details with payment time range", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
            paymentStartTime: "2024-01-01",
            paymentEndTime: "2024-01-31",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(按缴费时间范围筛选):", data.value);
    });

    it("should query pay details with payment method and status", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
            paymentMethod: "微信支付",
            expenseStatus: "已缴费",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(按支付方式和状态筛选):", data.value);
    });

    it("should query pay details with house and expense type", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
            houseOrPlateNumber: "1001",
            expenseType: "物业费",
            chargeItem: "月度物业费",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(按房屋和费用类型筛选):", data.value);
    });

    it("should query pay details with charge time range", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
            chargeStartTime: "2024-01-01",
            chargeEndTime: "2024-01-31",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(按收费时间范围筛选):", data.value);
    });

    it("should query pay details with all filters", async () => {
        const { execute, data } = queryPayDet({
            pageIndex: 1,
            pageSize: 10,
            paymentStartTime: "2024-01-01",
            paymentEndTime: "2024-01-31",
            paymentMethod: "微信支付",
            expenseStatus: "已缴费",
            houseOrPlateNumber: "1001",
            expenseType: "物业费",
            chargeItem: "月度物业费",
            chargeStartTime: "2024-01-01",
            chargeEndTime: "2024-01-31",
        });

        expect(execute).toBeDefined();
        const result = await execute();
        expect(result).toEqual(mockPayDetList);
        expect(data.value).toBeDefined();
        console.warn("缴费明细数据(所有筛选条件):", data.value);
    });
}); 