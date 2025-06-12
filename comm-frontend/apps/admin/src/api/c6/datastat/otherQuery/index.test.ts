import { describe, it } from "vitest";
import { queryOtherStat } from "./index";

describe("其他类统计接口测试", () => {
    it("基础查询", async () => {
        const { execute, data } = queryOtherStat({
            pageIndex: 1,
            pageSize: 10,
            communityId: "12345678",
            startDate: "2023-01-01",
            endDate: "2023-09-30",
            communityName: "测试社区"
        });

        const result = await execute();
        console.warn("其他类统计数据：", result);
    });

    it("必填参数查询", async () => {
        const { execute, data } = queryOtherStat({
            pageIndex: 1,
            pageSize: 10,
            communityId: "12345678"
        });

        const result = await execute();
        console.warn("其他类统计必填参数查询数据：", result);
    });
}); 