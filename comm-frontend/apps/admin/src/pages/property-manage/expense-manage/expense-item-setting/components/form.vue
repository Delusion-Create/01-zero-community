<!--
  费用项设置表单
  用于新增 修改费用项设置
-->
<script lang="ts" setup>
import { ref, computed, watch } from "vue";

const _费用类型 = [
	"物业费",
	"押金",
	"停车费",
	"煤气费",
	"取暖费",
	"维修费",
	"服务费",
	"其他",
	"水费",
	"电费",
	"租金",
	"公摊费",
] as const;

type 费用类型 = (typeof _费用类型)[number];

interface 费用项设置表单_VO {
	费用类型: 费用类型;
	收费项目: string;
	费用标识: "周期性费用" | "一次性费用";
	付费类型: "预付费" | "后付费";
	/**
	 * 费用类型为 押金 时，该表单隐藏
	 */
	"缴费周期(单位:月)"?: string;
	/**
	 * 费用类型为 煤气费 时，该表单隐藏
	 */
	"预付期(单位:天)"?: string;
	单位: string;
	账户抵扣: "是" | "否";
	手机缴费: "是" | "否";
	进位方式: "四舍五入" | "向上取整" | "向下取整";
	保留小数位: "取整" | "1位" | "2位" | "3位" | "4位";
	状态: string;
	计算公式: string;
	计费单价: string;
	固定费用: string;
}

/** 表单对象 */
const form = ref<FieldValues & 费用项设置表单_VO>({
	费用类型: "物业费",
	收费项目: "",
	费用标识: "周期性费用",
	付费类型: "预付费",
	"缴费周期(单位:月)": "1",
	"预付期(单位:天)": "30",
	单位: "元/平方米·月",
	账户抵扣: "是",
	手机缴费: "是",
	进位方式: "四舍五入",
	保留小数位: "2位",
	状态: "启用",
	计算公式: "",
	计费单价: "",
	固定费用: "",
});

/** 表单项配置 */
const plusFormColumns = ref<PlusColumn[]>([
	// 费用类型
	{
		label: "费用类型",
		prop: "费用类型",
	},

	// 收费项目
	{
		label: "收费项目",
		prop: "收费项目",
		valueType: "input",
		required: true,
	},

	// 费用标识
	{
		label: "费用标识",
		prop: "费用标识",
		valueType: "select",
		options: [
			{ label: "周期性费用", value: "周期性费用" },
			{ label: "一次性费用", value: "一次性费用" },
		],
		required: true,
	},

	// 付费类型
	{
		label: "付费类型",
		prop: "付费类型",
		valueType: "select",
		options: [
			{ label: "预付费", value: "预付费" },
			{ label: "后付费", value: "后付费" },
		],
		required: true,
	},
	// 缴费周期
	{
		label: "缴费周期(单位:月)",
		prop: "缴费周期(单位:月)",
		valueType: "input",
		required: true,
		hidden: (form) => form.费用类型 === "押金",
	},
	// 预付期
	{
		label: "预付期(单位:天)",
		prop: "预付期(单位:天)",
		valueType: "input",
		required: true,
		hidden: (form) => form.费用类型 === "煤气费",
	},
	// 单位
	{
		label: "单位",
		prop: "单位",
		valueType: "input",
		required: true,
	},
	// 账户抵扣
	{
		label: "账户抵扣",
		prop: "账户抵扣",
		valueType: "select",
		options: [
			{ label: "是", value: "是" },
			{ label: "否", value: "否" },
		],
		required: true,
	},
	// 手机缴费
	{
		label: "手机缴费",
		prop: "手机缴费",
		valueType: "select",
		options: [
			{ label: "是", value: "是" },
			{ label: "否", value: "否" },
		],
		required: true,
	},
	// 进位方式
	{
		label: "进位方式",
		prop: "进位方式",
		valueType: "select",
		options: [
			{ label: "四舍五入", value: "四舍五入" },
			{ label: "向上取整", value: "向上取整" },
			{ label: "向下取整", value: "向下取整" },
		],
		required: true,
	},
	// 保留小数位
	{
		label: "保留小数位",
		prop: "保留小数位",
		valueType: "select",
		options: [
			{ label: "取整", value: "取整" },
			{ label: "1位", value: "1位" },
			{ label: "2位", value: "2位" },
			{ label: "3位", value: "3位" },
			{ label: "4位", value: "4位" },
		],
		required: true,
	},
	// 状态
	{
		label: "状态",
		prop: "状态",
		valueType: "select",
		options: [
			{ label: "启用", value: "启用" },
			{ label: "禁用", value: "禁用" },
		],
		required: true,
	},
	// 计算公式
	{
		label: "计算公式",
		prop: "计算公式",
		valueType: "input",
		required: true,
	},
	// 计费单价
	{
		label: "计费单价",
		prop: "计费单价",
		valueType: "input",
		required: true,
	},
	// 固定费用
	{
		label: "固定费用",
		prop: "固定费用",
		valueType: "input",
		required: true,
	},
]);

/** 表单项配置 动态计算 只读 */
const plusFormColumnsComputed = computed(() => plusFormColumns.value);

/** 表单校验 */
const plusFormRules = {};

const handleChange = (values: FieldValues, prop: PlusColumn) => {
	console.log(values, prop, "change");
};
const handleSubmit = (values: FieldValues) => {
	console.log(values, "Submit");
};
const handleSubmitError = (err: any) => {
	console.log(err, "err");
};
const handleReset = () => {
	console.log("handleReset");
};
</script>

<template>
	<section class="form-root">
		<PlusForm
			v-model="form"
			:columns="plusFormColumnsComputed"
			:rules="plusFormRules"
			@change="handleChange"
			@submit="handleSubmit"
			@submit-error="handleSubmitError"
			@reset="handleReset"
		/>
	</section>
</template>

<style lang="scss" scoped>
.form-root {
}
</style>
