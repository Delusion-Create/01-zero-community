import { routesRank as devTeamRoutesRank } from "./dev-team/rank";
import { routesRank as operationTeamRoutesRank } from "./operation-team/rank";
import { routesRank as organizeManageRoutesRank } from "@/pages/setting-manage/rank";
import { routesRank as propertyManageRoutesRank } from "./property-manage/rank";

export const routesRank = {
	/** 开发团队 */
	devTeam: { children: devTeamRoutesRank, rank: 10000 },

	/** 运营团队 */
	operationTeam: { children: operationTeamRoutesRank, rank: 20000 },

	/** 物业菜单 */
	propertyManage: { children: propertyManageRoutesRank, rank: 30000 },

	/** 组织管理 */
	organizeManage: { children: organizeManageRoutesRank, rank: 40000 },
};
