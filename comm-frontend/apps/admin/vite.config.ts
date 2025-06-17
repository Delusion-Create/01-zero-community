import { getPluginsList } from "./build/plugins/index";
import { include, exclude } from "./build/optimize";
import { type UserConfigExport, type ConfigEnv, loadEnv } from "vite";
import { consola } from "consola";
import { root, alias, wrapperEnv, pathResolve, __APP_INFO__ } from "./build/utils";

export default ({ mode }: ConfigEnv): UserConfigExport => {
	consola.info("  当前的vite模式：", mode);

	const {
		VITE_CDN,
		VITE_PORT,
		VITE_COMPRESSION,
		VITE_PUBLIC_PATH,

		// 以下字段是后续增加的
		VITE_BASE_URL,
		VITE_IS_REVERSE_PROXY,
		VITE_PROXY_PREFIX,
	} = wrapperEnv(loadEnv(mode, root));

	consola.warn(" VITE_IS_REVERSE_PROXY ? ", typeof VITE_IS_REVERSE_PROXY);

	return {
		base: VITE_PUBLIC_PATH,
		root,
		resolve: {
			alias,
		},
		// 服务端渲染
		server: {
			open: true,
			// 端口号
			port: VITE_PORT,
			host: "0.0.0.0",

			// TODO: 尝试处理 apifox反向代理 反而出错的bug
			/**
			 * 配置响应头
			 */
			// headers: {
			// 	"Access-Control-Allow-Origin": "*",
			// 	"Access-Control-Allow-Methods": "GET,POST,PUT,DELETE,PATCH,HEAD,OPTIONS",
			// 	"Access-Control-Allow-Headers": "Content-Type,Authorization,X-Requested-With",
			// 	"Access-Control-Expose-Headers": "Date,Content-Length,ETag,Last-Modified",
			// 	"X-Powered-By": "Vite",
			// 	"X-Frame-Options": "SAMEORIGIN",
			// 	"X-Content-Type-Options": "nosniff",
			// },

			/**
			 * 本地跨域代理
			 * @see https://cn.vitejs.dev/config/server-options.html#server-proxy
			 */
			proxy: {
				// 是否需要对接口配置反向代理？
				...(VITE_IS_REVERSE_PROXY === true
					? {
							// 对特定前缀的请求地址 做反向代理
							[VITE_PROXY_PREFIX]: {
								changeOrigin: true,
								// target: VITE_BASE_URL,
								// 10wms
								target: "https://m1.apifoxmock.com/m1/6142648-5834505-default",
								// secure: false,
								rewrite: (path) => path.replace(new RegExp("^" + VITE_PROXY_PREFIX), ""),
							},
						}
					: {}),
			},

			// 预热文件以提前转换和缓存结果，降低启动期间的初始页面加载时长并防止转换瀑布
			warmup: {
				clientFiles: ["./index.html", "./src/{views,components}/*"],
			},
		},
		plugins: getPluginsList(VITE_CDN, VITE_COMPRESSION, mode),
		// https://cn.vitejs.dev/config/dep-optimization-options.html#dep-optimization-options
		optimizeDeps: {
			include,
			exclude,
		},
		build: {
			// https://cn.vitejs.dev/guide/build.html#browser-compatibility
			target: "es2015",
			sourcemap: false,
			// 消除打包大小超过500kb警告
			chunkSizeWarningLimit: 4000,
			rollupOptions: {
				input: {
					index: pathResolve("./index.html", import.meta.url),
				},
				// 静态资源分类打包
				output: {
					chunkFileNames: "static/js/[name]-[hash].js",
					entryFileNames: "static/js/[name]-[hash].js",
					assetFileNames: "static/[ext]/[name]-[hash].[ext]",
				},
			},
		},
		define: {
			__INTLIFY_PROD_DEVTOOLS__: false,
			__APP_INFO__: JSON.stringify(__APP_INFO__),
		},

		/** @see https://github.com/magne4000/vite-plugin-vercel/tree/v9 */
		vercel: {
			rewrites: [
				// https://cloud.tencent.com/developer/ask/sof/107190446
				// { source: "/backend/:path(.*)", destination: "http://47.93.160.11:10001/:path" },
				// { source: "/(.*)", destination: "/index.html" },

				// https://segmentfault.com/a/1190000042276351
				{ source: "/backend/(.*)", destination: "/api/proxy" },
			],
		},
	};
};
