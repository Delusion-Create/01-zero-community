import type { RoutesRankConfig } from "@/router/rank";

export const routesRank: RoutesRankConfig = {
	/** 菜单管理 */
	menuManage: {
		rank: 100,
		children: {
			/** 菜单目录 */
			catalog: 10,

			/** 菜单组 */
			group: 20,

			/** 菜单项 */
			item: 30,
		},
	},

	/** 缓存管理 */
	cacheManage: {
		rank: 200,
		children: {
			/** 刷新缓存 */
			refreshCache: 10,
		},
	},
};
