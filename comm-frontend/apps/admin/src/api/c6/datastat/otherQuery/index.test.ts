import { describe, it, expect, vi } from "vitest";
import { queryOtherStat } from "./index";

// 模拟 useRequest
vi.mock("@/composables/use-request", () => ({
    useRequest: () => ({
        execute: vi.fn(),
        data: {
            list: [
                {
                    venueReservationCount: 10,
                    contractCount: 20,
                    contractAssetChangeCount: 5,
                    leaseTermChangeCount: 3,
                    entityChangeCount: 2,
                    expiringContractCount: 8,
                    vehicleCount: 15,
                    parkingSpaceApplicationCount: 12,
                    parkingTicketPurchaseCount: 30,
                    parkingTicketVerificationCount: 25,
                    giftCouponCount: 50,
                    usedCouponCount: 40,
                    houseReturnCount: 3,
                    pointsUsed: 1000,
                },
            ],
            total: 1,
        },
        loading: false,
        error: null,
    }),
}));

describe("其他类统计查询接口测试", () => {
    it("should query other stat successfully", async () => {
        const { execute, data } = queryOtherStat({
            pageIndex: 1,
            pageSize: 10,
            communityId: "test-community-id",
            startDate: "2024-01-01",
            endDate: "2024-01-31",
        });

        expect(execute).toBeDefined();
        await execute();
        console.warn("查询到的其他类统计数据:", data.value);
    });
}); 