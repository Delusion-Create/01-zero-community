import { describe, it, expect, vi } from "vitest";
import { queryBuildingRates } from "./index";
import { useRequest } from "@/composables/use-request";

vi.mock("@/composables/use-request", () => ({
  useRequest: vi.fn(({ url, config, options }) => {
    console.log("模拟调用 queryBuildingRates 接口，参数:", config.data);
    return {
      url,
      config,
      options,
      execute: vi.fn(() => {
        const res = {
          code: 10000,
          message: "success",
          data: {
            pageIndex: 1,
            pageSize: 10,
            total: 100,
            pages: 10,
            rows: [
              {
                feeTypes: "物业费",
                ownerName: "张三",
                ownerNumber: "13800138000",
                communityId: "1",
                buildRate: 0.85,
                roomNum: "101",
                startDate: "2025-01-01",
                endDate: "2025-12-31",
                curReceivableFee: 1000.00,
                curReceivedFee: 850.00,
                buildingName: "A栋",
              },
              {
                feeTypes: "管理费",
                ownerName: "李四",
                ownerNumber: "13800138001",
                communityId: "1",
                buildRate: 0.90,
                roomNum: "102",
                startDate: "2025-01-01",
                endDate: "2025-12-31",
                curReceivableFee: 2000.00,
                curReceivedFee: 1800.00,
                buildingName: "B栋",
              },
            ],
          },
        };
        console.warn("模拟 queryBuildingRates 返回数据:", res);
        return res;
      }),
    };
  }),
}));

describe("queryBuildingRates", () => {
  it("调用 queryBuildingRates 接口，传入必填参数", async () => {
    const { execute } = queryBuildingRates({
      pageIndex: 1,
      pageSize: 10,
    });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.pageIndex).toBe(1);
    expect(res.data.rows.length).toBe(2);
  });

  it("调用 queryBuildingRates 接口，传入所有参数", async () => {
    const { execute } = queryBuildingRates({
      pageIndex: 1,
      pageSize: 10,
      buildingName: "A栋",
      startDate: "2025-01-01",
      endDate: "2025-12-31",
      ownerName: "张三",
      ownerNumber: "13800138000",
      communityIds: "1",
      feeTypes: "物业费",
      roomNum: "101",
    });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.rows[0].buildingName).toBe("A栋");
  });
}); 