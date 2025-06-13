import { describe, it, expect, vi } from "vitest";
import {
	datastatQueryAccess,
	datastatQueryExpense,
	datastatQueryWorkOrder,
	datastatQueryOther,
	datastatQueryReceipts,
	datastatQueryReceiptsDetail,
	datastatQueryWorkOrderDetail,
} from "./datastat";

vi.mock("@/composables/use-request", () => ({
	useRequest: vi.fn(({ url, config, options }) => {
		console.log("模拟调用接口，参数:", config.data);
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
						rows: [],
					},
				};
				console.warn("模拟返回数据:", res);
				return res;
			}),
		};
	}),
}));

describe("datastatQueryAccess", () => {
	it("调用出入类统计查询接口，不传参数", async () => {
		const { execute } = datastatQueryAccess();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用出入类统计查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryAccess({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryExpense", () => {
	it("调用费用统计查询接口，不传参数", async () => {
		const { execute } = datastatQueryExpense();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用费用统计查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryExpense({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
					feeType: "物业费",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryWorkOrder", () => {
	it("调用工单统计查询接口，不传参数", async () => {
		const { execute } = datastatQueryWorkOrder();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用工单统计查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryWorkOrder({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
					workOrderType: "维修",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryOther", () => {
	it("调用其他统计查询接口，不传参数", async () => {
		const { execute } = datastatQueryOther();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用其他统计查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryOther({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryReceipts", () => {
	it("调用收据查询接口，不传参数", async () => {
		const { execute } = datastatQueryReceipts();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用收据查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryReceipts({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
					receiptNo: "R202505010001",
					ownerName: "张三",
					ownerPhone: "13800138000",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryReceiptsDetail", () => {
	it("调用收据明细查询接口，不传参数", async () => {
		const { execute } = datastatQueryReceiptsDetail();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用收据明细查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryReceiptsDetail({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
					receiptNo: "R202505010001",
					feeType: "物业费",
					ownerName: "张三",
					ownerPhone: "13800138000",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
});

describe("datastatQueryWorkOrderDetail", () => {
	it("调用工单查询接口，不传参数", async () => {
		const { execute } = datastatQueryWorkOrderDetail();
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});

	it("调用工单查询接口，传入查询参数", async () => {
		const { execute } = datastatQueryWorkOrderDetail({
			config: {
				data: {
					pageIndex: 2,
					pageSize: 20,
					communityId: "123",
					startDate: "2025.5.1",
					endDate: "2025.5.31",
					workOrderType: "维修",
					workOrderStatus: "待处理",
					ownerName: "张三",
					ownerPhone: "13800138000",
				},
			},
		});
		const res = await execute();
		expect(res.code).toBe(10000);
		expect(res.data.pageIndex).toBe(1);
	});
}); 