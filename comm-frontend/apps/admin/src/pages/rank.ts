import { routesRank as operationTeamRoutesRank } from "./operation-team/rank";
// TODO: 待补充其他页面的路由排序配置
export const routesRank = {
	/** 运营团队 */
	operationTeam: { children: operationTeamRoutesRank, rank: 20000 },

	/** 物业菜单 */
	propertyManage: {
		rank: 20000,
		children: {
			// TODO: 待补充
		},
	},

	/** 组织管理 */
	organizeManage: {
		rank: 20000,
		children: {
			// TODO: 待补充
		},
	},
};
