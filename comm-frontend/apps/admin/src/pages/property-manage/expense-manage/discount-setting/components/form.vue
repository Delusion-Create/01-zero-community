<!--
  折扣设置表单
  用于新增 修改折扣设置
-->
<script lang="ts" setup>
import { ref, computed, watch, useTemplateRef } from "vue";

import { ExpenseItemSettingFormProps, 折扣设置表单_VO, defaultForm } from "./form";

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
const toRefForm = cloneDeep(defaultForm) as FieldValues & 折扣设置表单_VO;

/** 表单对象 */
// const form = ref(toRefForm);
const form = ref(props.form || toRefForm);

/** 表单项配置 */
const plusFormColumns = ref<PlusColumn[]>([
	// 折扣名称
	{
		label: "折扣名称",
		prop: "折扣名称",
		valueType: "input",
		required: true, //是否必填
	},

	// 折扣类型
	{
		label: "折扣类型",
		prop: "折扣类型",
		valueType: "select",
		options: [
			{ label: "优惠", value: "优惠" },
			{ label: "违约", value: "违约" },
			{ label: "优惠（需要申请）", value: "优惠（需要申请）" },
		],
		required: true,
	},

	// 规则
	{
		label: "规则",
		prop: "规则",
		valueType: "select",
		options: [
			{ label: "规则1", value: "规则1" },
			{ label: "规则2", value: "规则2" },
		],
		required: true,
	},

	// 描述
	{
		label: "描述",
		prop: "描述",
		valueType: "textarea",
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
