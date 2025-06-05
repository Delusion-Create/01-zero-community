/**
 * 业主反馈视图对象
 * @description
 * 业主反馈的数据结构
 */
export interface OwnerFeedbackVO {
	/** 创建时间 */
	createTime: string;
	/** 用户名称 */
	objName: string;
	/** 房屋编号 */
	roomName: string;
	/** 状态描述 */
	state: string;
	/** 反馈内容 */
	title: string;
}

/**
 * 业主反馈接口
 * @description
 * 获取所有业主反馈信息列表
 */
export function dashboardConsoleAppraise<T = OwnerFeedbackVO[]>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsQueryKey, T>({
		url: "/dashboard/console/appraise",
		options,
		httpParamWay: "query",
		config: {
			method: "GET",
			data: {},
		},
	});
}
