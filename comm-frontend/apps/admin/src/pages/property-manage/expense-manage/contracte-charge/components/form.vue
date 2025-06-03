<!--
  合同收费表单
  用于新增 修改合同收费
-->
<script lang="ts" setup>
import { ref, computed, watch, useTemplateRef } from "vue";

import { ExpenseItemSettingFormProps, 费用类型, 合同收费表单_VO, defaultForm } from "./form";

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
const toRefForm = cloneDeep(defaultForm) as FieldValues & 合同收费表单_VO;

/** 表单对象 */
// const form = ref(toRefForm);
const form = ref(props.form || toRefForm);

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

	// 合同状态
	{
		label: "合同状态",
		prop: "合同状态",
		valueType: "select",
		options: [
			{ label: "待审核", value: "待审核" },
			{ label: "审核中", value: "审核中" },
			{ label: "审核完成", value: "审核完成" },
		],
		required: true,
	},

	// 计费起始时间
	{
		label: "计费起始时间",
		prop: "计费起始时间",
		valueType: "date-picker",
		fieldProps: {
			type: "datetime",
			valueFormat: "YYYY-MM-DD HH:mm:ss",
			format: "YYYY-MM-DD HH:mm:ss",
		},
	},

	// 计费结束时间
	{
		label: "计费结束时间",
		prop: "计费结束时间",
		valueType: "date-picker",
		fieldProps: {
			type: "datetime",
			valueFormat: "YYYY-MM-DD HH:mm:ss",
			format: "YYYY-MM-DD HH:mm:ss",
		},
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
