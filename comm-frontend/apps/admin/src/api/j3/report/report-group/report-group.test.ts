import { describe, it } from "vitest";
import { printFormat } from "@ruan-cat/utils";
import { queryReportGroupList } from "./report-group";

describe("报表组接口测试", () => {
	it("获取报表组列表", async () => {
		const { execute, data } = queryReportGroupList({
			onSuccess(data) {
				console.warn("获取报表组列表成功", printFormat(data));
			},
			onError(error) {},
		});

		// 主动的做接口请求 从回调函数内获取返回值 或者直接使用解构出来的响应式 data 对象
		await execute({
			data: {
				pageIndex: 1,
				pageSize: 10,
			},
		});

		console.warn("查看简单的 data.value ", printFormat(data.value));
	});

	it("使用条件查询报表组列表", async () => {
		const { execute, data } = queryReportGroupList({
			onSuccess(data) {
				console.warn("条件查询报表组列表成功", printFormat(data));
			},
			onError(error) {},
		});

		// 主动的做接口请求 从回调函数内获取返回值 或者直接使用解构出来的响应式 data 对象
		await execute({
			data: {
				pageIndex: 1,
				pageSize: 10,
				name: "报修报表",
				groupId: "102021111007300001",
				url: "/#/pages/property/custom.html",
			},
		});

		console.warn("查看简单的 data.value ", printFormat(data.value));
	});
});
