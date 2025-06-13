import { describe, it, expect, vi } from "vitest";
import { queryShishou } from "./index";
import { useRequest } from "@/composables/use-request";

vi.mock("@/composables/use-request", () => ({
  useRequest: vi.fn(({ url, config, options }) => {
    console.log("模拟调用 queryShishou 接口，参数:", config.data);
    return {
      url,
      config,
      options,
      execute: vi.fn(() => {
        const res = {
          code: 10000,
          message: "success",
          data: {
            pageIndex: config.data.pageIndex,
            pageSize: config.data.pageSize,
            total: 0,
            pages: 0,
            rows: [
              {
                wuye: 0,
                yajin: 0,
                tingche: 0,
                meiqi: 0,
                qunuan: 0,
                weixiu: 0,
                qita: 0,
                fuwu: 0,
                shuifei: 0,
                dianfei: 0,
                zujin: 0,
                gongtan: 0,
                house: "模拟房屋",
                hostnum: 0,
                costnum: 0,
                final: 0,
                allfinal: 0,
              },
            ],
          },
        };
        console.warn("模拟 queryShishou 返回数据:", res);
        return res;
      }),
    };
  }),
}));

describe("queryShishou", () => {
  it("调用 queryShishou 接口，传入必填参数", async () => {
    const { execute } = queryShishou({ pageIndex: 1, pageSize: 10 });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.rows).toHaveLength(1);
  });

  it("调用 queryShishou 接口，传入所有参数", async () => {
    const { execute } = queryShishou({
      pageIndex: 1,
      pageSize: 10,
      communityId: "ccc",
      begintime: "2022-2-2",
      endtime: "2022-2-2",
    });
    const res = await execute();
    expect(res.code).toBe(10000);
    expect(res.data.rows).toHaveLength(1);
  });
}); 