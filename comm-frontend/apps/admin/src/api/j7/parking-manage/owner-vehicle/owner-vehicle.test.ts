import { it } from "vitest";
import { printFormat } from "@ruan-cat/utils";

// @ts-ignore
import { releaseParkingSpace, removeOwnerVehicle } from "./owner-vehicle.ts";

it("释放车位", async () => {
    const { execute, data } = releaseParkingSpace({
        onSuccess(data) {
            console.warn("释放车位成功", printFormat(data));
        },
        onError(error) {
            console.warn("释放车位失败", printFormat(error));
        },
    });

    await execute({
        data: {
            carId: "123",
        },
    });

    console.warn("查看简单的 data.value", printFormat(data.value));
});

it("删除车辆", async () => {
    const { execute, data } = removeOwnerVehicle({
        onSuccess(data) {
            console.warn("删除车辆成功", printFormat(data));
        },
        onError(error) {
            console.warn("删除车辆失败", printFormat(error));
        },
    });

    await execute({
        data: {
            carId: "123",
        },
    });

    console.warn("查看简单的 data.value", printFormat(data.value));
});
