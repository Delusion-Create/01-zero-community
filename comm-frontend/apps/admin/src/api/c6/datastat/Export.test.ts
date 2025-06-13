import { describe, it, expect, vi } from "vitest";
import {
	exportFeeDetail,
	exportChargeDetail,
	exportMonthDetail,
	exportReceiptsStat,
	exportReceiptsDetail,
	exportPaymentMethod,
	exportArrearsStat,
	exportMonthFee,
} from "./Export";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
	useRequest: () => ({
		execute: vi.fn().mockImplementation(() => Promise.resolve({ list: [], total: 0 })),
		data: {
			value: { list: [], total: 0 },
		},
		loading: { value: false },
		error: { value: null },
	}),
}));

describe("导出接口测试", () => {
	describe("欠费明细导出", () => {
		it("should export fee detail with required parameters only", async () => {
			const { execute, data } = exportFeeDetail({
				pageIndex: 1,
				pageSize: 10,
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的欠费明细数据(仅必填参数):", data.value);
		});

		it("should export fee detail with room filter", async () => {
			const { execute, data } = exportFeeDetail({
				pageIndex: 1,
				pageSize: 10,
				room_name: "1001",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的欠费明细数据(按房屋筛选):", data.value);
		});

		it("should export fee detail with owner filter", async () => {
			const { execute, data } = exportFeeDetail({
				pageIndex: 1,
				pageSize: 10,
				name: "张三",
				link: "13800138000",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的欠费明细数据(按业主筛选):", data.value);
		});
	});

	describe("收缴情况导出", () => {
		it("should export charge detail with all parameters", async () => {
			const { execute, data } = exportChargeDetail({
				pageIndex: 1,
				pageSize: 10,
				fee_name: "物业费",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的收缴情况数据(完整参数):", data.value);
		});

		it("should export charge detail with different fee type", async () => {
			const { execute, data } = exportChargeDetail({
				pageIndex: 1,
				pageSize: 10,
				fee_name: "水电费",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的收缴情况数据(不同费用类型):", data.value);
		});
	});

	describe("月度明细导出", () => {
		it("should export month detail for receipts", async () => {
			const { execute, data } = exportMonthDetail({
				communityId: "test-community-id",
				startDate: "2024-01-01",
				endDate: "2024-01-31",
				exportType: 1, // 导出收款明细
			});

			expect(execute).toBeDefined();
			await execute();
			console.warn("导出的月度明细数据(收款):", data.value);
		});

		it("should export month detail for owing", async () => {
			const { execute, data } = exportMonthDetail({
				communityId: "test-community-id",
				startDate: "2024-01-01",
				endDate: "2024-01-31",
				exportType: 2, // 导出欠费明细
			});

			expect(execute).toBeDefined();
			await execute();
			console.warn("导出的月度明细数据(欠费):", data.value);
		});
	});

	describe("收款统计导出", () => {
		it("should export receipts stat with all parameters", async () => {
			const { execute, data } = exportReceiptsStat({
				communityId: "test-community-id",
				startDate: "2024-01-01",
				endDate: "2024-01-31",
				communityName: "测试社区",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的收款统计数据(完整参数):", data.value);
		});

		it("should export receipts stat with required parameters only", async () => {
			const { execute, data } = exportReceiptsStat({
				communityId: "test-community-id",
			});

			expect(execute).toBeDefined();
			const result = await execute();
			expect(result).toEqual({ list: [], total: 0 });
			expect(data.value).toBeDefined();
			console.warn("导出的收款统计数据(仅必填参数):", data.value);
		});
	});

	describe("收款明细导出", () => {
		it("should export receipts detail successfully", async () => {
			const { execute, data } = exportReceiptsDetail({
				communityId: "test-community-id",
				startDate: "2024-01-01",
				endDate: "2024-01-31",
			});

			expect(execute).toBeDefined();
			await execute();
			console.warn("导出的收款明细数据:", data.value);
		});
	});

	describe("缴费方式统计导出", () => {
		it("should export payment method successfully", async () => {
			const { execute, data } = exportPaymentMethod({
				communityId: "test-community-id",
				startDate: "2024-01-01",
				endDate: "2024-01-31",
			});

			expect(execute).toBeDefined();
			await execute();
			console.warn("导出的缴费方式统计数据:", data.value);
		});
	});

	describe("欠费统计导出", () => {
		it("should export arrears stat successfully", async () => {
			const { execute, data } = exportArrearsStat();
			await execute();

			console.warn("导出的欠费统计数据:", data.value);
			expect(execute).toBeDefined();
		});
	});

	describe("月欠费明细导出", () => {
		it("should export month fee detail successfully", async () => {
			const params = {
				pageIndex: 1,
				pageSize: 10,
				fee_name: "物业费",
				building: "A栋",
				start_time: "2024-01-01",
				end_time: "2024-12-31",
			};

			const { execute, data } = exportMonthFee(params);
			await execute();

			console.warn("导出的月欠费明细数据:", data.value);
			expect(execute).toBeDefined();
		});
	});
}); 