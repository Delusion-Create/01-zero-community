import { describe, it } from "vitest";
import { queryCardTransactionAction } from "./cardTransactionAction";

describe("queryCardTransactionAction", () => {
  it("should query card transaction action successfully", async () => {
    const actionId = "CTA1421519406235680"; // Example action ID
    const { execute, data } = queryCardTransactionAction(actionId);
    await execute();
    console.warn("queryCardTransactionAction data:", JSON.stringify(data, null, 2));
  });
});
