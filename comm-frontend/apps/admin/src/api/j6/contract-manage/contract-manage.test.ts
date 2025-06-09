import { it } from "vitest";
import { printFormat } from "@ruan-cat/utils";

// @ts-ignore
import { releaseParkingSpace, removeOwnerVehicle } from "./owner-vehicle.ts";

it("合同", async () => {
    const { execute, data } = releaseParkingSpace({
        onSuccess(data) {
            console.warn("合同", printFormat(data));
        },
        onError(error) {
            console.warn("合同", printFormat(error));
        },
    });

    await execute({
        data: {
            carId: "123",
        },
    });

    console.warn("查看简单的 data.value", printFormat(data.value));
});

it("合同2", async () => {
    const { execute, data } = removeOwnerVehicle({
        onSuccess(data) {
            console.warn("合同2", printFormat(data));
        },
        onError(error) {
            console.warn("合同2", printFormat(error));
        },
    });

    await execute({
        data: {
            carId: "123",
        },
    });

    console.warn("查看简单的 data.value", printFormat(data.value));
});
