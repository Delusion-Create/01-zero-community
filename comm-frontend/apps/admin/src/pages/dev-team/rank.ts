import type { RoutesRankConfig } from "@/router/rank";

export const routesRank: RoutesRankConfig = {
	/** 菜单管理 */
	menuManage: {
		rank: 20000,
		children: {
			/** 菜单项 */
			item: 20000,
			/** 菜单组 */
			group: 20000,
			/** 菜单目录 */
			catalog: 20000,
		},
	},
};
