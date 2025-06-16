import { describe, it, expect, vi } from "vitest";
import { queryReceiptsDetail } from "./index";
import type { DataStatDetailCostDTO, DataStatShishouDetailPageDTO } from "./index";

// 模拟数据
const mockDetailItem: DataStatDetailCostDTO = {
	wuye: 1000.0,
	yajin: 2000.0,
	tingche: 500.0,
	meiqi: 300.0,
	qunuan: 2000.0,
	weixiu: 800.0,
	qita: 200.0,
	fuwu: 1000.0,
	shuifei: 150.0,
	dianfei: 300.0,
	zujin: 3000.0,
	gongtan: 500.0,
	final: 5000.0,
	house: "1001",
	host: "张三",
	allfinal: 5000.0,
};

const mockPageData: DataStatShishouDetailPageDTO = {
	pageIndex: 1,
	pageSize: 10,
	total: 100,
	pages: 10,
	rows: [mockDetailItem],
};

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
	useRequest: () => ({
		execute: vi.fn().mockImplementation(() => Promise.resolve(mockPageData)),
		data: {
			value: mockPageData,
		},
		loading: { value: false },
		error: { value: null },
	}),
}));

describe("实收明细查询接口测试", () => {
	it("should query receipts detail with required parameters only", async () => {
		const { execute, data } = queryReceiptsDetail({
			pageIndex: 1,
			pageSize: 10,
		});

		expect(execute).toBeDefined();
		const result = await execute();
		expect(result).toEqual(mockPageData);
		expect(data.value).toBeDefined();
		console.warn("实收明细数据(仅必填参数):", data.value);
	});

	it("should query receipts detail with community filter", async () => {
		const { execute, data } = queryReceiptsDetail({
			pageIndex: 1,
			pageSize: 10,
			communityId: "test-community",
		});

		expect(execute).toBeDefined();
		const result = await execute();
		expect(result).toEqual(mockPageData);
		expect(data.value).toBeDefined();
		console.warn("实收明细数据(按小区筛选):", data.value);
	});

	it("should query receipts detail with date range", async () => {
		const { execute, data } = queryReceiptsDetail({
			pageIndex: 1,
			pageSize: 10,
			begintime: "2024-01-01",
			endtime: "2024-01-31",
		});

		expect(execute).toBeDefined();
		const result = await execute();
		expect(result).toEqual(mockPageData);
		expect(data.value).toBeDefined();
		console.warn("实收明细数据(按日期范围筛选):", data.value);
	});

	it("should query receipts detail with house and owner filter", async () => {
		const { execute, data } = queryReceiptsDetail({
			pageIndex: 1,
			pageSize: 10,
			house: "1001",
			host: "张三",
			phone: "13800138000",
		});

		expect(execute).toBeDefined();
		const result = await execute();
		expect(result).toEqual(mockPageData);
		expect(data.value).toBeDefined();
		console.warn("实收明细数据(按房屋和业主筛选):", data.value);
	});

	it("should query receipts detail with all filters", async () => {
		const { execute, data } = queryReceiptsDetail({
			pageIndex: 1,
			pageSize: 10,
			communityId: "test-community",
			begintime: "2024-01-01",
			endtime: "2024-01-31",
			house: "1001",
			host: "张三",
			phone: "13800138000",
		});

		expect(execute).toBeDefined();
		const result = await execute();
		expect(result).toEqual(mockPageData);
		expect(data.value).toBeDefined();
		console.warn("实收明细数据(所有筛选条件):", data.value);
	});
}); 