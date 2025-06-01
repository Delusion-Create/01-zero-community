<!-- eslint-disable vue/valid-v-slot -->
<script lang="ts" setup>
definePage({
	meta: {
		title: "折扣设置",
		icon: "f7:menu",
	},
});

import { ref, computed, watch, useTemplateRef } from "vue";
import { transformI18n } from "@/plugins/i18n";

import { type ExpenseItemSettingFormProps, defaultForm } from "./components/form";
import ExpenseItemSettingForm from "./components/form.vue";

// const expenseItemSettingFormInstance = useTemplateRef("expenseItemSettingFormRef");
const expenseItemSettingFormInstance = ref<InstanceType<typeof ExpenseItemSettingForm> | null>(null);

interface 折扣设置_列表数据 {
	折扣ID: string;
	折扣名称: string;
	折扣类型: string;
	规则名称: string;
	规则: string;
	创建时间: string;
}

const tableDataItem: 折扣设置_列表数据 = {
	折扣ID: "折扣ID",
	折扣名称: "折扣名称",
	折扣类型: "折扣类型",
	规则名称: "规则名称",
	规则: "规则",
	创建时间: "创建时间",
};

/** 表格数据 */
const tableData = ref<折扣设置_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格配置 */
const columns = ref<TableColumnList>([
	{
		prop: "折扣ID",
		label: "折扣ID",
		width: 120,
		fixed: true,
	},
	{
		prop: "折扣名称",
		label: "折扣名称",
		width: 200,
	},
	{
		prop: "折扣类型",
		label: "折扣类型",
		width: 200,
	},
	{
		prop: "规则名称",
		label: "规则名称",
		width: 200,
	},
	{
		prop: "规则",
		label: "规则",
		width: 200,
	},
	{
		prop: "创建时间",
		label: "创建时间",
		width: 200,
	},
	{
		// label: transformI18n($t("table.operation")),
		/** @see https://vscode.dev/github/pure-admin/pure-admin-table/blob/main/src/columns.tsx#L36 */
		headerRenderer: () => transformI18n($t("common.table.operation")),
		minWidth: 120,
		fixed: "right",
		slot: "operation",
	},
]);

/** 分页配置 */
const pagination = ref<PaginationProps>({
	...defaultPagination,
	pageSize: 10,
	currentPage: 1,
	total: 1000,
});

/** 处理页数变化 */
async function handlePageSizeChange(pageSize: number) {
	pagination.value.pageSize = pageSize;
	// 做异步接口请求
}
/** 处理页码变化 即后端的 pageIndex */
async function handleCurrentPageChange(currentPage: number) {
	pagination.value.currentPage = currentPage;
	// 做异步接口请求
}

/** 表格组件 配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps, // 默认配置
	data: tableData.value, // 表格数据
	columns: [], // 列配置
	pagination: pagination.value, // 分页配置
});
/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "折扣设置",
	columns: columns.value,
});

/** 表格搜索栏组件 表单配置 */
interface 折扣设置_列表查询_VO {
	折扣ID?: string;
	折扣名称?: string;
	折扣类型?: string;
	规则名称?: string;
}
/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 折扣设置_列表查询_VO = {
	折扣ID: "",
	折扣名称: "",
	折扣类型: "",
	规则名称: "",
};

/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/**
 * 表格搜索栏组件 表单配置
 * @see https://github.com/plus-pro-components/plus-pro-components/issues/184
 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	// 折扣ID
	{
		label: transformI18n($t("propertyManage_expensesManage.discount-setting.discountID")),
		prop: "折扣ID",
		valueType: "input",
	},
	// 折扣名称
	{
		label: transformI18n($t("propertyManage_expensesManage.discount-setting.discountName")),
		prop: "折扣名称",
		valueType: "input",
	},
	// 折扣类型
	{
		label: transformI18n($t("propertyManage_expensesManage.discount-setting.discountType")),
		prop: "折扣类型",
		valueType: "select",
		options: [
			{ label: "优惠", value: "优惠" },
			{ label: "违约", value: "违约" },
			{ label: "优惠（需要申请）", value: "优惠（需要申请）" },
		],
	},
	// 规则名称
	{
		label: transformI18n($t("propertyManage_expensesManage.discount-setting.ruleName")),
		prop: "规则名称",
		valueType: "input",
	},
]);
/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 4,
});

async function handleReSearch() {
	console.log("重新搜索");
}

async function handleSearch() {
	console.log("搜索");
}

/** 打开弹框 参数 */
interface OpenDialogParams {
	mode: "add" | "edit" | "info";
}

const { mode, modeText, setMode, isAdd } = useMode();

/** 表单组件需要的props */
const formProps: ExpenseItemSettingFormProps = {
	form: defaultForm,
};

/** 打开弹框 */
function openDialog({ mode }: OpenDialogParams) {
	setMode(mode);

	const testEditProps: ExpenseItemSettingFormProps = {
		form: {
			...defaultForm,
			折扣名称: "折扣名称",
			折扣类型: "优惠",
			规则: "规则名称",
			描述: "描述",
		},
	};

	addDialog({
		...defaultAddDialogParams,
		title: `${modeText.value}费用项设置`,
		props: isAdd.value ? formProps : testEditProps,

		contentRenderer: () =>
			h(ExpenseItemSettingForm, {
				ref: expenseItemSettingFormInstance,
				...formProps,
			}),

		footerButtons: [
			{
				label: "取消",
				type: "info",
				btnClick: ({ dialog: { options, index }, button }) => {
					console.log(options, index, button);
					closeDialog(options, index);
				},
			},

			{
				label: "重置",
				type: "warning",
				btnClick: ({ dialog: { options, index }, button }) => {
					expenseItemSettingFormInstance.value.plusFormInstance.handleReset();
				},
			},

			{
				label: "确定",
				type: "success",
				btnClick: async ({ dialog: { options, index }, button }) => {
					await expenseItemSettingFormInstance.value.plusFormInstance.handleSubmit().then((res) => {
						if (res) {
							// 提交成功
							console.log("提交成功", res);
							closeDialog(options, index);
						} else {
							// 提交失败
							console.log("提交失败");
						}
					});
				},
			},
		],
	});
}
</script>

<template>
	<section class="index-root">
		<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" />

		<!-- {{ plusSearchModel }} -->

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary" @click="openDialog({ mode: 'add' })">
					{{ transformI18n($t("common.buttons.add")) }}
				</ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable
					:="pureTableProps"
					:columns="dynamicColumns"
					:size="size"
					@page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"
				>
					<template #operation="{ row }">
						<ElButton type="warning" @click="openDialog({ mode: 'edit' })">
							{{ transformI18n($t("common.buttons.edit")) }}
						</ElButton>
						<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
					</template>
				</PureTable>
			</template>
		</PureTableBar>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
