import Axios, { type AxiosInstance, type AxiosRequestConfig, type CustomParamsSerializer, AxiosError } from "axios";
import type { PureHttpError, RequestMethods, PureHttpResponse, PureHttpRequestConfig } from "./types.d";
import { stringify } from "qs";
import NProgress from "../progress";
import { getToken, formatToken } from "@/utils/auth";
import { useUserStoreHook } from "@/store/modules/user";
import { ElMessage } from "element-plus";

const VITE_IS_REVERSE_PROXY = import.meta.env?.VITE_IS_REVERSE_PROXY;
const VITE_PROXY_PREFIX = import.meta.env.VITE_PROXY_PREFIX;
const VITE_BASE_URL = import.meta.env.VITE_BASE_URL;
/**
 * 根据是否需要反向代理，配置请求地址
 */
const baseURL = VITE_IS_REVERSE_PROXY === "true" ? VITE_PROXY_PREFIX : VITE_BASE_URL;

// 相关配置请参考：www.axios-js.com/zh-cn/docs/#axios-request-config-1
const defaultConfig: AxiosRequestConfig = {
	baseURL,

	/** 请求超时时间 */
	timeout: 10000,
	headers: {
		Accept: "application/json, text/plain, */*",
		"Content-Type": "application/json",
		"X-Requested-With": "XMLHttpRequest",
	},
	// 数组格式参数序列化（https://github.com/axios/axios/issues/5142）
	paramsSerializer: {
		serialize: stringify as unknown as CustomParamsSerializer,
	},
};

export class PureHttp {
	constructor(isUseAxios: boolean = false) {
		this.isUseAxios = isUseAxios;
		this.httpInterceptorsRequest();
		this.httpInterceptorsResponse();
	}

	/** `token`过期后，暂存待执行的请求 */
	private static requests = [];

	/** 防止重复刷新`token` */
	private static isRefreshing = false;

	/** 初始化配置对象 */
	private static initConfig: PureHttpRequestConfig = {};

	/** 保存当前`Axios`实例对象 */
	private axiosInstance: AxiosInstance = Axios.create(defaultConfig);

	/**
	 * 当前请求实例 是否是 useAxios 函数专用版？
	 * @description
	 * @default false 默认为否。
	 */
	private isUseAxios = false;

	/** 重连原始请求 */
	private static retryOriginalRequest(config: PureHttpRequestConfig) {
		return new Promise((resolve) => {
			PureHttp.requests.push((token: string) => {
				config.headers["Authorization"] = formatToken(token);
				resolve(config);
			});
		});
	}

	/** 请求拦截 */
	private httpInterceptorsRequest(): void {
		this.axiosInstance.interceptors.request.use(
			async function onFulfilled(config: PureHttpRequestConfig): Promise<any> {
				// 开启进度条动画
				NProgress.start();

				/**
				 * 优先判断post/get等方法是否传入回调，否则执行初始化设置等回调
				 * 但是在本次项目中 是不会传递 beforeRequestCallback 函数的
				 */
				if (typeof config.beforeRequestCallback === "function") {
					config.beforeRequestCallback(config);
					return config;
				}

				if (PureHttp.initConfig.beforeRequestCallback) {
					PureHttp.initConfig.beforeRequestCallback(config);
					return config;
				}

				/**
				 * 请求白名单，放置一些不需要`token`的接口（通过设置请求白名单，防止`token`过期后再请求造成的死循环问题）
				 * TODO: 需要看情况补全全部不需要额外token的接口
				 */
				const whiteList = ["/refresh-token", "/login"];

				return whiteList.some((url) => config.url.endsWith(url))
					? config
					: new Promise((resolve) => {
							const data = getToken();

							if (data) {
								const now = new Date().getTime();
								const expired = parseInt(data.expires) - now <= 0;
								if (expired) {
									if (!PureHttp.isRefreshing) {
										PureHttp.isRefreshing = true;
										// token过期刷新
										useUserStoreHook()
											.handRefreshToken({ refreshToken: data.refreshToken })
											.then((res) => {
												const token = res.data.accessToken;
												config.headers["Authorization"] = formatToken(token);
												PureHttp.requests.forEach((cb) => cb(token));
												PureHttp.requests = [];
											})
											.finally(() => {
												PureHttp.isRefreshing = false;
											});
									}
									resolve(PureHttp.retryOriginalRequest(config));
								} else {
									config.headers["Authorization"] = formatToken(data.accessToken);
									resolve(config);
								}
							} else {
								resolve(config);
							}
						});
			},

			function onRejected(error) {
				return Promise.reject(error);
			},
		);
	}

	/** 响应拦截 */
	private httpInterceptorsResponse(): void {
		// consola.log(" httpInterceptorsResponse 初始化了几次？ this.isUseAxios=  ", this.isUseAxios);

		// TODO: 迁移接口请求拦截器的逻辑 examples\01s-origin\src\plugins\http.js
		const instance = this.axiosInstance;

		instance.interceptors.response.use(
			/**
			 * function onFulfilled
			 * 这个函数没办法使用function写法 只能用箭头函数
			 * 因为要使用实例专属的字段 使用this
			 */
			async (response: PureHttpResponse) => {
				// consola.log(" ?  this.isUseAxios ", this.isUseAxios);
				// consola.warn(" ?  response  ", response);

				const $config = response.config;

				// 关闭进度条动画
				NProgress.done();

				// 优先判断post/get等方法是否传入回调，否则执行初始化设置等回调
				if (typeof $config.beforeResponseCallback === "function") {
					$config.beforeResponseCallback(response);
					return response.data;
				}

				if (PureHttp.initConfig.beforeResponseCallback) {
					PureHttp.initConfig.beforeResponseCallback(response);
					return response.data;
				}

				// 如果不是useAxios函数专用版 那就直接返回解包后的数据
				if (!this.isUseAxios) {
					return response.data;
				}

				//
				/**
				 * 否则就是 useAxios 函数专用版
				 * 需要减少相应解包 并对此增加01s项目集的通用相应处理
				 */
				else {
					/**
					 * 不解包的原始数据
					 * @description
					 * useAxios 会默认解包一层数据 所以本回调函数在任何情况下，均不应该默认解包一次
					 *
					 * 在成功的回调内 不做解包数据
					 *
					 * 在业务失败的回调内 解包数据
					 */
					const _nowrapData = response;

					/** 业务失败后 直接返回的数据 */
					const _data = response.data as JsonVO<any>;

					// 警告 文件请求接口没有返回以下信息 可能会导致错误
					const { code = 1, data = {}, message = "" } = _data;

					// HTTP响应状态码正常
					if (response.status === 200) {
						if ("code" in response.data) {
							if (code === HttpCode.SUCCESS) {
								// consola.log(" ?  是否运行到相应正常了？  ", _nowrapData);
								// 将数据继续传递下去
								return Promise.resolve(_nowrapData);
							}

							if (code === HttpCode.FORBIDDEN) {
								// 权限不足
								ElMessage.error("权限不够，请联系管理员");
								// 将数据继续传递下去
								return Promise.reject(_data);
							}

							if (code === HttpCode.UNAUTHORIZED) {
								// 警告 这里展示没有刷新token或者是重新登陆的业务逻辑
								// 将数据继续传递下去
								return Promise.reject(_data);
							}

							if (code === HttpCode.NOT_FOUND) {
								ElMessage.warning(message || "404访问页面不存在");
								return Promise.reject(_data);
							}

							if (
								isConditionsSome([() => code === HttpCode.CONTENT_TYPE_ERR, () => code === HttpCode.PARAMS_INVALID])
							) {
								ElMessage.warning(message || "请求参数或请求头错误");
								return Promise.reject(_data);
							}

							// 显示操作失败提示
							// ElMessage.error(data.message || '操作失败!!!')
							return Promise.reject(_data);
						}

						return Promise.reject(_data);
					}

					// 接口404的情况
					else if (response.status === 404) {
						ElMessage.warning("404访问页面不存在");
						return Promise.reject(_data);
					}

					// 其他情况
					else {
						return Promise.reject(_data);
					}
				}
			},

			function onRejected(error: PureHttpError) {
				if (
					isConditionsSome([() => error.code === AxiosError.ECONNABORTED, () => error.code === AxiosError.ERR_NETWORK])
				) {
					ElMessage.error("连接服务器失败!!!");
				}

				const $error = error;
				$error.isCancelRequest = Axios.isCancel($error);
				// 关闭进度条动画
				NProgress.done();
				// 所有的响应异常 区分来源为取消请求/非取消请求
				return Promise.reject($error);
			},
		);
	}

	/** 通用请求工具函数 */
	public request<T>(
		method: RequestMethods,
		url: string,
		param?: AxiosRequestConfig,
		axiosConfig?: PureHttpRequestConfig,
	): Promise<T> {
		const config = {
			method,
			url,
			...param,
			...axiosConfig,
		} as PureHttpRequestConfig;

		// 单独处理自定义请求/响应回调
		return new Promise((resolve, reject) => {
			this.axiosInstance
				.request(config)
				.then((response: undefined) => {
					resolve(response);
				})
				.catch((error) => {
					reject(error);
				});
		});
	}

	/** 单独抽离的`post`工具函数 */
	public post<T, P>(url: string, params?: AxiosRequestConfig<P>, config?: PureHttpRequestConfig): Promise<T> {
		return this.request<T>("post", url, params, config);
	}

	/** 单独抽离的`get`工具函数 */
	public get<T, P>(url: string, params?: AxiosRequestConfig<P>, config?: PureHttpRequestConfig): Promise<T> {
		return this.request<T>("get", url, params, config);
	}

	/**
	 * 获得接口请求实例
	 * @description
	 * 其他请求工具需要使用该示例
	 */
	public getInstance() {
		return this.axiosInstance;
	}
}

export const http = new PureHttp();
