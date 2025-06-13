import { routesRank as operationTeamRoutesRank } from "./operation-team/rank";
import { routesRank as organizeManageRoutesRank } from "./organize-manage/rank";
import { routesRank as propertyManageRoutesRank } from "./property-manage/rank";
import { routesRank as devTeamRoutesRank } from "./dev-team/rank";

export const routesRank = {
	/** 运营团队 */
	operationTeam: { children: operationTeamRoutesRank, rank: 20000 },

	/** 物业菜单 */
	propertyManage: { children: propertyManageRoutesRank, rank: 20000 },

	/** 组织管理 */
	organizeManage: { children: organizeManageRoutesRank, rank: 20000 },

	/** 开发团队 */
	devTeam: { children: devTeamRoutesRank, rank: 20000 },
};
