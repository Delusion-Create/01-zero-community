import { describe, it } from "vitest";
import { dashboardConsoleAppraise } from "./console";

// 简单的格式化函数，如果项目中有printFormat可以直接导入
const printFormat = (data: any) => JSON.stringify(data, null, 2);

describe("控制台接口测试套件", () => {
	it("测试业主反馈接口", async () => {
		const { execute, data } = dashboardConsoleAppraise({
			onSuccess(data) {
				console.warn("业主反馈 onSuccess", printFormat(data));
			},
			onError(error) {
				console.warn("业主反馈 onError", printFormat(error));
			},
		});

		// 执行获取业主反馈操作 - 无参数GET请求
		await execute();

		console.warn("业主反馈接口测试结果", {
			functionName: "dashboardConsoleAppraise",
			testDescription: "获取所有业主反馈信息列表",
			result: printFormat(data.value),
		});
	});
});
