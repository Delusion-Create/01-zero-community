import { describe, it } from "vitest";
import { getCenterCommonMenu } from "./development-center";

describe("常用功能接口测试", () => {
  it("获取常用功能菜单", async () => {
    const { execute, data } = getCenterCommonMenu({
      onSuccess(data) {
        console.log("获取常用功能菜单成功", data);
      },
      onError(error) {
        console.error("获取常用功能菜单失败", error);
      }
    });
    
    await execute();
    console.log("常用功能菜单数据", data.value);
  });
});