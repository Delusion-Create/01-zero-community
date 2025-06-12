import { describe, it } from "vitest";
import { queryAccessStat } from "./index";

describe("出入类统计接口测试", () => {
    it("基础查询", async () => {
        const { execute, data } = queryAccessStat({
            pageIndex: 1,
            pageSize: 10,
            communityId: "12345678",
            startDate: "2023-01-01",
            endDate: "2023-09-30",
            communityName: "测试社区"
        });

        const result = await execute();
        console.warn("出入类统计数据：", result);
    });

    it("必填参数查询", async () => {
        const { execute, data } = queryAccessStat({
            pageIndex: 1,
            pageSize: 10,
            communityId: "12345678"
        });

        const result = await execute();
        console.warn("出入类统计必填参数查询数据：", result);
    });
}); 