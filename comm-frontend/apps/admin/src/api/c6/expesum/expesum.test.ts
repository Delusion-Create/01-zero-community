import { describe, it, expect } from "vitest";
import {
  expesumQuery,
  expesumQueryBuildingRates,
  expesumQueryFeeItemRates,
  expesumExport,
} from "./expesum";

describe("expesumQuery", () => {
  it("调用费用汇总查询接口，不传参数", async () => {
    const { execute } = expesumQuery();
    const res = await execute();
    expect(res.code).toBe(10000);
  });

  it("调用费用汇总查询接口，传入查询参数", async () => {
    const { execute } = expesumQuery({
      config: {
        data: {
          timeBegin: "2025-01-01",
          timeEnd: "2025-12-31",
          ownerName: "张三",
          buildNumber: "A1",
          ownerPhone: "13800138000",
        },
      },
    });
    const res = await execute();
    expect(res.code).toBe(10000);
  });
});

describe("expesumQueryBuildingRates", () => {
  it("调用楼栋收费率查询接口，不传参数", async () => {
    const { execute } = expesumQueryBuildingRates();
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.pageIndex).toBe(1);
  });

  it("调用楼栋收费率查询接口，传入查询参数", async () => {
    const { execute } = expesumQueryBuildingRates({
      config: {
        data: {
          pageIndex: 2,
          pageSize: 20,
          buildingName: "A栋",
          startDate: "2025-01-01",
          endDate: "2025-12-31",
          ownerName: "张三",
          ownerNumber: "13800138000",
          communityIds: "123",
          feeTypes: "物业费",
          roomNum: "A1-101",
        },
      },
    });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.pageIndex).toBe(1);
  });
});

describe("expesumQueryFeeItemRates", () => {
  it("调用费用项目费率查询接口，不传参数", async () => {
    const { execute } = expesumQueryFeeItemRates();
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.pageIndex).toBe(1);
  });

  it("调用费用项目费率查询接口，传入查询参数", async () => {
    const { execute } = expesumQueryFeeItemRates({
      config: {
        data: {
          pageIndex: 2,
          pageSize: 20,
          buildingName: "A栋",
          startDate: "2025-01-01",
          endDate: "2025-12-31",
          ownerName: "张三",
          ownerNumber: "13800138000",
          communityIds: "123",
          feeTypes: "物业费",
          roomNum: "A1-101",
        },
      },
    });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.pageIndex).toBe(1);
  });
});

describe("expesumExport", () => {
  it("调用费用汇总导出接口，不传参数", async () => {
    const { execute } = expesumExport();
    const res = await execute();
    expect(res.code).toBe(10000);
  });

  it("调用费用汇总导出接口，传入查询参数", async () => {
    const { execute } = expesumExport({
      config: {
        data: {
          timeBegin: "2025-01-01",
          timeEnd: "2025-12-31",
          ownerName: "张三",
          buildNumber: "A1",
          ownerPhone: "13800138000",
        },
      },
    });
    const res = await execute();
    expect(res.code).toBe(10000);
  });
}); 