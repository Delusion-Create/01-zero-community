import { http } from "@/utils/http";

type Result = {
  success: boolean;
  data?: {
    /** 列表数据 */
    list: Array<any>;
  };
};


const baseUrl = "http://39.105.211.152:11111"


// 获取合同
export const getContractList = (data?: object) => {
  return http.request<Result>(
    "get",
    baseUrl + "/contract/change/get-contract-change",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}

// 获取合同甲方
export const getJF = (data?: object) => {
  return http.request<Result>(
    "get",
    baseUrl + "/contract/change/get-contract-chang",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}

// 获取合同类型
export const getLX = (data?: object) => {
  return http.request<Result>(
    "get",
    baseUrl + "/contract/change/get-contract",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}


// 获取合同变更
export const getBG = (data?: object) => {
  return http.request<Result>(
    "get",
    baseUrl + "/contract/change/get-contrac",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}

// 获取起草合同
export const getQC = (data?: object) => {
  return http.request<Result>(
    "get",
    baseUrl + "/contract/change/get-const",
    {
      headers: {
        "Content-Type": "application/json",
      },
    }
  );
}