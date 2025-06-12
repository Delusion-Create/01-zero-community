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
			// TODO: 待补充
		},
	},

	/** 系统管理 */
	systemManage: {
		rank: 20000,
		children: {
			// TODO: 待补充
		},
	},
};
