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

// TODO: 路由配置函数

/**
 * 根据key值来获取路由排序
 * @description
 * 这个函数预期在需要配置排序的vue页面组件使用
 *
 * 在 definePage 的 mate 中给 rank 字段使用
 *
 * 技术可行性基于以下链接：
 * @see https://github.com/posva/unplugin-vue-router/issues/487
 */
export function getRouteRank(key: string) {
	return 10000;
}
