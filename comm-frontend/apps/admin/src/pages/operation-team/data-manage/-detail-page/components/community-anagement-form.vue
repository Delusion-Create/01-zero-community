<!--
  费用项设置表单
  用于新增 修改费用项设置
-->
<script lang="ts" setup>
import { ref, computed, watch, useTemplateRef } from "vue";

import { CommunityManagementFormProps, 管理小区表单_VO, defaultForm } from "./community-anagement-form";
import { useDisabled, useFormDisabled } from "element-plus";

const props = defineProps<CommunityManagementFormProps & { mode: Mode }>();

/** 默认的表单重置变量 */
const defaultValues = props.defaultValues as FieldValues & 管理小区表单_VO;

/** 表单组件实例 要求对外直接导出本表单实例 */
const plusFormInstance = useTemplateRef("plusFormRef");

usePlusFormReset(plusFormInstance);

/**
 * 本表单组件 实际使用的表单对象
 * @description
 * 用强制类型转换 确保表单对象满足表单组件的类型要求
 *
 * 保守写法 重新克隆一个对象 避免直接修改外部传递的值
 */
const toRefForm = cloneDeep(props.form) as FieldValues & 管理小区表单_VO;

/**
 * 表单对象
 * @description
 * 本表单对象都来自于外部传递
 */
const form = ref(toRefForm);
/** 只读的表单对象 用于外部做判断 */
const formComputed = computed(() => {
	return form.value;
});

/** 表单项配置 */
// 修改表单项配置为计算属性
const plusFormColumns = computed<PlusColumn[]>(() => {
	// 基础表单项
	const baseColumns: PlusColumn[] = [
		// 开通小区
		{
			label: "开通小区",
			prop: "开通小区",
			valueType: "select",
			option: "",//此处应该调用j5组【获取未入驻物业的小区名称列表】
		},
		// 功能
		{
			label: "功能",
			prop: "功能",
			valueType: "checkbox",
			options: [
				{
					label: "全部",
					value: "0",
				},
			],
		},
	];
	return baseColumns;
});

/** 表单项配置 动态计算 只读 */
const plusFormColumnsComputed = computed(() => plusFormColumns.value);

/** 表单校验 */
const plusFormRules = {};

defineExpose({
	plusFormInstance,
	formComputed,
});
</script>

<template>
	<PlusForm
		ref="plusFormRef"
		v-model="form"
		class="form-root"
		:has-footer="false"
		:default-values="defaultValues"
		:columns="plusFormColumnsComputed"
		:rules="plusFormRules"
		:label-width="90"
	/>
</template>

<style lang="scss" scoped>
.form-root {
	height: 100%;
	width: 100%;
}
</style>
