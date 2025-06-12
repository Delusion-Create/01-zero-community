import type { RoutesRankConfig } from "@/router/rank";

export const routesRank: RoutesRankConfig = {
	/** 缓存管理 */
	cacheManage: {
		rank: 20000,
		children: {
			/** 刷新缓存 */
			refreshCache: 20000,
		},
	},

	/** 数据管理 */
	dataManage: {
		rank: 20000,
		children: {
			/** 小区信息 */
			communityInformation: 20000,
			/** 物业公司 */
			propertyManagementCompany: 20000,
		},
	},

	/** 商户管理 */
	merchantManage: {
		rank: 20000,
		children: {
			/** 商户管理员 */
			merchantAdmin: 20000,
			/** 商户信息 */
			merchantInfo: 20000,
		},
	},

	/** 报表配置 */
	reportConfiguration: {
		rank: 20000,
		children: {
			/** 报表组件 */
			reportComponent: 20000,
			/** 报表组 */
			reportGroup: 20000,
			/** 报表信息 */
			reportInfo: 20000,
		},
	},

	/** 系统管理 */
	systemManage: {
		rank: 20000,
		children: {
			/** 初始化小区 */
			initializeCell: 20000,
			/** 注册协议 */
			registerProtocol: 20000,
			/** 系统布局 */
			systemLayout: 20000,
			/** 小区配置 */
			communityConfiguration: 20000,
			/** 修改密码 */
			changePassword: 20000,
		},
	},
};
