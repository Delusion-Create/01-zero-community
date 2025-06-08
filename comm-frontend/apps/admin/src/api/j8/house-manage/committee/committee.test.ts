import { it } from "vitest";
import { printFormat } from "@ruan-cat/utils";

// @ts-ignore
import { removeCommittee } from "./committee.ts";

it("删除业委会", async () => {
    const { execute, data } = removeCommittee({
        onSuccess(data) {
            console.warn("删除业委会成功", printFormat(data));
        },
        onError(error) {
            console.warn("删除业委会失败", printFormat(error));
        },
    });

    await execute({
        data: {
            ocId: "123",
        },
    });

    console.warn("查看简单的 data.value", printFormat(data.value));
}); 