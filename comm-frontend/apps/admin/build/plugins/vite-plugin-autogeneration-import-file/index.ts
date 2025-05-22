import { createPlugin, getName } from "vite-plugin-autogeneration-import-file";

const { autoImport, resolver } = createPlugin();

export { resolver };

import {
	createAutoImportTemplate,
	createDirOptionNameFunction,
	defaultAutoImportTemplate,
	defaultAutoImportTemplateFilename,
	defaultAutoImportTemplatePath,
	pathResolve,
} from "@ruan-cat/utils/vite-plugin-autogeneration-import-file";
import consola from "consola";

export default autoImport([
	// components 目录
	{
		// 文件命名规则
		// name: createDirOptionNameFunction(""),
		name: function name(fileName) {
			/** 从生成函数内获取的文件名称 */
			const fileNameOrigin = getName(fileName);
			const keyword = "Src";

			// 截断字符串，遇到指定子串后删除其后的内容
			function cutStringByKeyword(str: string, keyword: string): string {
				const idx = str.indexOf(keyword);
				if (idx === -1) return str;
				return str.substring(0, idx);
			}

			const resFileName = cutStringByKeyword(fileNameOrigin, keyword);
			// console.warn(" resFileName ? = ", resFileName);
			return <const>`${resFileName}`;
		},
		pattern: [
			// 匹配全部的vue组件
			// 效果太差 放弃
			// "**/{index.vue,*.tsx}",
			// 忽略全部的test组件
			"!**/*.test.vue",
			"!**/*-example.vue",
		],
		// 监听的文件夹
		dir: pathResolve("./src/components"),
		// 生成的文件
		// toFile: pathResolve("./types/components-in-components-path.d.ts"),
		toFile: "./types/components-in-components-path.d.ts",
		// 文件生成模板
		template: defaultAutoImportTemplate,
		codeTemplates: [
			{
				key: "//code",
				template: '{{name}}: typeof import("{{path}}")["default"];\n    ',
			},
		],
	},

	// views 目录
	// {
	// 	name: createDirOptionNameFunction("Page"),
	// 	pattern: ["**/*.vue"],
	// 	dir: pathResolve("./src/views"),
	// 	toFile: pathResolve("./types/components-in-views-path.d.ts"),
	// 	template: defaultAutoImportTemplate,
	// 	codeTemplates: [
	// 		{
	// 			key: "//code",
	// 			template: '{{name}}: typeof import("{{path}}")["default"];\n    ',
	// 		},
	// 	],
	// },
]);
