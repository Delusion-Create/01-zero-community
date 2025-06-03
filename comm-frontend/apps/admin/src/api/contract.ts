import { http } from "@/utils/http";

type Result = {
  success: boolean;
  data?: {
    /** 列表数据 */
    list: Array<any>;
  };
};


export const getContractList = (data?: object) => {
  return http.request<Result>(
    "get",
    "http://39.105.211.152:11111/contract/change/get-contract-change",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}