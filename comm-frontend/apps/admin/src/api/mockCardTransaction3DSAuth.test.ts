import { describe, it } from "vitest";
import { mockCardTransaction3DSAuth } from "./mockCardTransaction3DSAuth";

describe("mockCardTransaction3DSAuth", () => {
  it("should mock card transaction 3DS auth successfully", async () => {
    const cardId = "CA1423741565272096"; // Example card ID
    const bodyParams = {
      amount: 1.02, // Example amount
    };
    const { execute, data } = mockCardTransaction3DSAuth(cardId, bodyParams);
    await execute();
    console.warn("mockCardTransaction3DSAuth data:", JSON.stringify(data, null, 2));
  });
}); 