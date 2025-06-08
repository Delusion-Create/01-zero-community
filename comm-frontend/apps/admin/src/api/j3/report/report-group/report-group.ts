import { useRequest } from "composables/use-request";
// import type { UseAxiosOptionsJsonVO } from "composables/use-request/tools";
// import type { ParamsQueryKey } from "composables/use-request";
// import type { PageDTO } from "@/types/page";

/**
 * 报表组查询参数
 */
export interface ReportGroupQueryParams {
	/** 组ID */
	groupId?: string;
	/** 组名称 */
	name?: string;
	/** 查询页码 */
	pageIndex: number;
	/** 查询条数 */
	pageSize: number;
	/** 组url */
	url?: string;
}

/**
 * 报表组信息模型
 */
export interface ReportGroupInfo {
	/** 组ID */
	groupId?: string;
	/** 组名称 */
	name?: string;
	/** 描述 */
	remark?: string;
	/** 组url */
	url?: string;
}

/**
 * 获取报表组列表（条件+分页）
 * @description 支持按组ID、组名称、组url进行条件查询，并返回分页数据
 */
export function queryReportGroupList<T = PageDTO<ReportGroupInfo>>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsQueryKey, T, ReportGroupQueryParams>({
		url: "/j3-report/report-group/query-all",
		httpParamWay: "query",
		config: {
			method: "GET",
			data: {
				pageIndex: 1,
				pageSize: 10,
			},
		},
		options,
	});
}
