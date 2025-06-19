/**
 * 路由排序配置
 * @description
 * 为需要排序的路由 组织好排序变量
 *
 * 这个路由排序 在基于文件目录结构的路由内生效
 *
 * 也为了生成出带有排序的菜单 为生成sql语句做准备
 *
 * ### *`导入配置对象`*
 * 该配置对象，并不是直接给页面导入使用的，还需要其他函数的整理才能生成出具体的排序值
 *
 * ### *`存储位置`*
 * 该配置之所以分散存储在各个页面目录下 是为了便于各个功能模块的专项排序
 */
export type RoutesRankConfig = Record<
	string,
	| {
			children: RoutesRankConfig;
			rank: number;
	  }
	| number
>;

/**
 * 递归生成深层路径类型
 * @description 用于生成所有可能的路由路径字符串类型
 */
type DeepKeys<T> =
	T extends Record<string, any>
		? {
				[K in keyof T]: K extends string
					? T[K] extends { children: infer C }
						? C extends Record<string, any>
							? `${K}` | `${K}.${DeepKeys<C>}`
							: `${K}`
						: `${K}`
					: never;
			}[keyof T]
		: never;

/**
 * 路由路径类型约束
 * @description 基于实际路由配置生成的所有可能路径
 */
export type RouteKeys = DeepKeys<typeof import("pages/rank.ts").routesRank>;

/**
 * 根据key值来获取路由排序
 * @description
 * 这个函数预期在需要配置排序的vue页面组件使用
 *
 * 在 definePage 的 mate 中给 rank 字段使用
 *
 * 技术可行性基于以下链接：
 * @see https://github.com/posva/unplugin-vue-router/issues/487
 *
 * @param key 路由路径，如 "devTeam.menuManage.item"
 * @returns 累加后的排序值
 *
 * @example
 * ```ts
 * // 获取一级路由排序
 * getRouteRank("devTeam") // 返回 20000
 *
 * // 获取二级路由排序
 * getRouteRank("devTeam.menuManage") // 返回 20000 + 100 = 20100
 *
 * // 获取三级路由排序
 * getRouteRank("devTeam.menuManage.item") // 返回 20000 + 100 + 30 = 20130
 * ```
 */
export function getRouteRank(key: RouteKeys): number {
	// 延迟导入，避免循环依赖
	const { routesRank } = require("pages/rank.ts");

	const pathSegments = key.split(".");
	let currentConfig = routesRank;
	let totalRank = 0;

	for (const segment of pathSegments) {
		// 检查当前层级是否存在该路径
		if (!currentConfig || typeof currentConfig !== "object" || !(segment in currentConfig)) {
			console.warn(`路由路径 "${key}" 不存在，段 "${segment}" 未找到`);
			return totalRank;
		}

		const currentItem = currentConfig[segment];

		// 如果是数字，直接累加
		if (typeof currentItem === "number") {
			totalRank += currentItem;
			break;
		}

		// 如果是对象，累加 rank 并进入 children
		if (typeof currentItem === "object" && currentItem !== null && "rank" in currentItem) {
			totalRank += currentItem.rank;
			currentConfig = currentItem.children || {};
		} else {
			console.warn(`路由配置格式错误：${key} 在段 "${segment}"`);
			break;
		}
	}

	return totalRank;
}
