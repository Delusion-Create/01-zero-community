import { fileURLToPath } from "node:url";

import tsAlias from "./build/plugins/vite-plugin-ts-alias";
import AutoImport from "./build/plugins/unplugin-auto-import";

// 添加必要的插件导入 处理路径别名识别问题
import VueRouter from "unplugin-vue-router/vite";
import MetaLayouts from "vite-plugin-vue-meta-layouts";

import { configDefaults, defineConfig } from "vitest/config";

// 定义测试配置
const testConfig = defineConfig({
	test: {
		environment: "jsdom",
		exclude: [...configDefaults.exclude, "e2e/**"],
		root: fileURLToPath(new URL("./", import.meta.url)),
	},

	plugins: [
		// 布局插件 - 必须在 VueRouter 之前
		// @ts-ignore
		MetaLayouts({
			target: "src/layout",
			defaultLayout: "index",
			skipTopLevelRouteLayout: true,
			excludes: ["**/components/**/*.vue"],
		}),

		// 类型化路由插件
		VueRouter({
			dts: "./types/typed-router.d.ts",
			routesFolder: [
				{
					src: "src/pages",
					exclude: ["**/components", "src/views/status/**"],
				},
			],
			// 在测试用例内 不需要加载额外的路由名称
			// getRouteName,
		}),

		// 自动导入插件
		AutoImport,
		// 路径别名插件
		tsAlias,
	],
});

// 导出合并后的配置
export default defineConfig(({ mode }) => {
	/**
	 * 暂不考虑从vite内获取配置 目前vite允许导入ts文件，而vitest却不允许
	 * @see https://cn.vitejs.dev/config/#configuring-vite
	 * 故目前vitest不导入vite配置。
	 */

	// @ts-ignore
	// return mergeConfig(testConfig, viteConfig({ mode }));
	return testConfig;
});
