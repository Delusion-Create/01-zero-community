import { useRequest } from "composables/use-request";

/**
 * 修改小区相关设置项
 */
export interface CommunitySettingItem {
	/** 主键ID */
	csId: string;
	/** 设置值 */
	settingValue: string;
}

/**
 * 小区相关设置详情
 */
export interface CommunitySetting {
	/** 主键ID */
	csId?: string;
	/** 备注 */
	remark?: string;
	/** 名称 */
	settingName?: string;
	/** 设置值 */
	settingValue: string;
}

/**
 * 提交配置项修改值模型
 */
export interface ModifyCommunitySettingParams {
	/** 修改小区相关设置项 */
	settingItems: CommunitySettingItem[];
}

/**
 * 获取配置项数据查询参数
 */
export interface QueryCommunitySettingParams {
	/** 小区ID */
	communityId: string;
	/** 设置类型，用于筛选特定类别的配置项。例如：2002表示费用相关的配置项数据 */
	settingType: string;
}

/**
 * 修改密码数据对象
 */
export interface ModifyStaffPwdParams {
	/** 新密码 */
	newPwd: string;
	/** 旧密码 */
	oldPwd: string;
	/** 用户ID */
	userId: string;
}

/**
 * 注册协议修改数据对象
 */
export interface UpdateRegisterProtocolParams {
	/** 商家注册协议 */
	merchantProtocol?: string;
	/** 数据状态，详细参考c_status表，S 保存，0 在用，1失效 */
	statusCd?: string;
	/** 用户注册协议 */
	userProtocol?: string;
}

/**
 * 系统配置修改数据对象
 */
export interface UpdateSystemInfoParams {
	/** 公司名称 */
	companyName?: string;
	/** 默认小区编号 */
	defaultCommunityId?: string;
	/** 静态url */
	imgUrl?: string;
	/** Logo地址 */
	logoUrl?: string;
	/** 商城地址 */
	mallUrl?: string;
	/** 业主标题 */
	ownerTitle?: string;
	/** 物业手机标题 */
	propertyTitle?: string;
	/** qq地图key */
	qqMapKey?: string;
	/** 副标题 */
	subSystemTitle?: string;
	/** 简写标题 */
	systemSimpleTitle?: string;
	/** 标题名称 */
	systemTitle?: string;
}

/**
 * 格式化数据查询参数
 */
export interface RemoveDataParams {
	/** 小区ID */
	communityId: string;
	/** 用户密码 */
	password: string;
}

/**
 * 提交配置项修改接口
 * @description
 * 修改小区相关设置项配置
 */
export function modifyCommunitySetting<T = string>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsBodyKey, T, ModifyCommunitySettingParams>({
		url: "/j3-system/community-setting/modify-communitysetting",
		options,
		httpParamWay: "body",
		upType: UpType.json,
		config: {
			method: "PUT",
			data: {
				settingItems: [],
			},
		},
	});
}

/**
 * 获取配置项数据接口
 * @description
 * 根据小区ID和设置类型获取配置项数据
 */
export function queryCommunitySettingList<T = CommunitySetting[]>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsQueryKey, T, QueryCommunitySettingParams>({
		url: "/j3-system/community-setting/query-communitysetting",
		options,
		httpParamWay: "query",
		config: {
			method: "GET",
			data: {
				communityId: "",
				settingType: "",
			},
		},
	});
}

/**
 * 修改密码接口
 * @description
 * 修改员工密码
 */
export function modifyStaffPwd<T = string>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsBodyKey, T, ModifyStaffPwdParams>({
		url: "/j3-system/password/modify-staff-pwd",
		options,
		httpParamWay: "body",
		upType: UpType.json,
		config: {
			method: "PUT",
			data: {
				newPwd: "",
				oldPwd: "",
				userId: "",
			},
		},
	});
}

/**
 * 修改注册协议接口
 * @description
 * 修改用户和商家注册协议内容
 */
export function updateRegisterProtocol<T = string>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsBodyKey, T, UpdateRegisterProtocolParams>({
		url: "/j3-system/register/update-register-protocol",
		options,
		httpParamWay: "body",
		upType: UpType.json,
		config: {
			method: "PUT",
			data: {
				merchantProtocol: "",
				statusCd: "",
				userProtocol: "",
			},
		},
	});
}

/**
 * 修改系统配置接口
 * @description
 * 修改系统配置信息
 */
export function updateSystemInfo<T = string>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsBodyKey, T, UpdateSystemInfoParams>({
		url: "/j3-system/system-config/update-system-info",
		options,
		httpParamWay: "body",
		upType: UpType.json,
		config: {
			method: "PUT",
			data: {
				companyName: "",
				defaultCommunityId: "",
				imgUrl: "",
				logoUrl: "",
				mallUrl: "",
				ownerTitle: "",
				propertyTitle: "",
				qqMapKey: "",
				subSystemTitle: "",
				systemSimpleTitle: "",
				systemTitle: "",
			},
		},
	});
}

/**
 * 格式化数据接口
 * @description
 * 格式化指定小区的数据
 */
export function removeData<T = string>(options: UseAxiosOptionsJsonVO<T>) {
	return useRequest<ParamsQueryKey, T, RemoveDataParams>({
		url: "/j3-system/init-community/remove-data",
		options,
		httpParamWay: "query",
		config: {
			method: "DELETE",
			data: {
				communityId: "",
				password: "",
			},
		},
	});
}
