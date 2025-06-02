<!--
  优惠申请表单
  用于新增 修改优惠申请
-->
<script lang="ts" setup>
import { ref, computed, watch, useTemplateRef } from "vue";

import { ExpenseItemSettingFormProps, 申请类型, 优惠申请表单_VO, defaultForm } from "./form";

const props = defineProps<ExpenseItemSettingFormProps>();

/** 表单组件实例 要求对外直接导出本表单实例 */
const plusFormInstance = useTemplateRef("plusFormRef");

defineExpose({
	plusFormInstance,
});

/**
 * 本表单组件 实际使用的表单对象
 * @description
 * 用强制类型转换 确保表单对象满足表单组件的类型要求
 */
const toRefForm = cloneDeep(defaultForm) as FieldValues & 优惠申请表单_VO;

/** 表单对象 */
// const form = ref(toRefForm);
const form = ref(props.form || toRefForm);

/** 表单项配置 */
const plusFormColumns = ref<PlusColumn[]>([
	// 房屋
	{
		label: "房屋",
		prop: "房屋",
		valueType: "input",
		required: true, //是否必填
	},

	// 申请类型
	{
		label: "申请类型",
		prop: "申请类型",
		valueType: "select",
		options: [
			{ label: "空置房", value: "空置房" },
			{ label: "123", value: "123" },
		],
		required: true,
	},

	// 费用项目
	{
		label: "费用项目",
		prop: "费用项目",
		valueType: "select",
		options: [
			{ label: "费用项目1", value: "费用项目1" },
			{ label: "费用项目2", value: "费用项目2" },
		],
		required: true,
	},

	// 申请人
	{
		label: "申请人",
		prop: "申请人",
		valueType: "input",
		required: true,
	},
	// 申请电话
	{
		label: "申请电话",
		prop: "申请电话",
		valueType: "input",
		required: true,
	},
	// 开始时间
	{
		label: "开始时间",
		prop: "开始时间",
		valueType: "date-picker",
		fieldProps: {
			type: "datetime",
			valueFormat: "YYYY-MM-DD HH:mm:ss",
			format: "YYYY-MM-DD HH:mm:ss",
		},
		required: true,
	},
	// 结束时间
	{
		label: "结束时间",
		prop: "结束时间",
		valueType: "date-picker",
		fieldProps: {
			type: "datetime",
			valueFormat: "YYYY-MM-DD HH:mm:ss",
			format: "YYYY-MM-DD HH:mm:ss",
		},
		required: true,
	},
	// 申请说明
	{
		label: "申请说明",
		prop: "申请说明",
		valueType: "textarea",
		required: true,
	},
	// 图片材料
	{
		label: "图片材料",
		prop: "图片材料",
		valueType: "upload",
		required: true,
	},
]);

/** 表单项配置 动态计算 只读 */
const plusFormColumnsComputed = computed(() => plusFormColumns.value);

/** 表单校验 */
const plusFormRules = {};

// const handleChange = (values: FieldValues, prop: PlusColumn) => {
// 	console.log(values, prop, "change");
// };
// const handleSubmit = (values: FieldValues) => {
// 	console.log(values, "Submit");
// };
// const handleSubmitError = (err: any) => {
// 	console.log(err, "err");
// };
// const handleReset = () => {
// 	console.log("handleReset");
// };
</script>

<template>
	<!-- @change="handleChange"
		@submit="handleSubmit"
		@submit-error="handleSubmitError"
		@reset="handleReset" -->

	<PlusForm
		ref="plusFormRef"
		v-model="form"
		class="form-root"
		:has-footer="false"
		:columns="plusFormColumnsComputed"
		:rules="plusFormRules"
	/>
</template>

<style lang="scss" scoped>
.form-root {
	height: 100%;
	width: 100%;
}
</style>
