<script lang="ts" setup>
definePage({
	meta: {
		title: "物业公司",
		icon: "f7:menu",
	},
});

import { ref } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { type addForPropertyManagementCompanyAddFormPropsm, addForm } from "./components/addForm";
import PropertyManagementCompanyAddForm from "./components/addForm.vue";
const PropertyManagementCompanyAddFormInstance = ref<InstanceType<typeof PropertyManagementCompanyAddForm> | null>(
	null,
);
import { type addForPropertyManagementCompanyEditFormPropsm, editForm } from "./components/editForm";
import PropertyManagementCompanyEditForm from "./components/editForm.vue";
const PropertyManagementCompanyEditFormInstance = ref<InstanceType<typeof PropertyManagementCompanyEditForm> | null>(
	null,
);

interface 物业公司_列表数据 {
	编号: string;
	名称: string;
	地址: string;
	管理员: string;
	电话: string;
	公司法人: string;
	成立日期: string;
	地标: string;
	创建时间: string;
	操作: string;
}

const tableDataItem: 物业公司_列表数据 = {
	编号: "编号",
	名称: "名称",
	地址: "地址",
	管理员: "管理员",
	电话: "电话",
	公司法人: "公司法人",
	成立日期: "成立日期",
	地标: "地标",
	创建时间: "创建时间",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<物业公司_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "编号",
		prop: "编号",
		width: 100,
		fixed: true,
	},
	{
		label: "名称",
		prop: "名称",
		width: 100,
	},
	{
		label: "地址",
		prop: "地址",
		width: 100,
	},
	{
		label: "管理员",
		prop: "管理员",
		width: 100,
	},
	{
		label: "电话",
		prop: "电话",
		width: 100,
	},
	{
		label: "公司法人",
		prop: "公司法人",
		width: 100,
	},
	{
		label: "成立日期",
		prop: "成立日期",
		width: 100,
	},
	{
		label: "地标",
		prop: "地标",
		width: 100,
	},
	{
		label: "创建时间",
		prop: "创建时间",
		width: 100,
	},
	{
		// label: transformI18n($t("common.table.operation")),
		/** @see https://vscode.dev/github/pure-admin/pure-admin-table/blob/main/src/columns.tsx#L36 */
		headerRenderer: () => transformI18n($t("common.table.operation")),
		minWidth: 240,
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
	...defaultPureTableProps,
	data: tableData.value,
	columns: [],
	pagination: pagination.value,
});

/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "物业公司",
	columns: columns.value,
});

interface 物业公司_列表查询_VO {
	物业编号?: string;
	物业名称?: string;
	物业电话?: string;
}

/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 物业公司_列表查询_VO = {
	物业编号: "",
	物业名称: "",
	物业电话: "",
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
	// 物业编号
	{
		label: transformI18n($t("operation-team_data-manage.property-management-company.propertyManagementNumber")),
		prop: "物业编号",
		valueType: "input",
	},

	// 物业名称
	{
		label: transformI18n($t("operation-team_data-manage.property-management-company.name")),
		prop: "物业名称",
		valueType: "input",
	},

	// 物业电话
	{
		label: transformI18n($t("operation-team_data-manage.property-management-company.phone")),
		prop: "物业电话",
		valueType: "input",
		fieldProps: {
			type: "number",
		},
	},
]);

/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 3,
});

async function handleReSearch() {
	console.log("重新搜索");
}
async function handleSearch() {
	console.log("搜索");
}

/** 打开弹框 参数 */
interface OpenDialogParams {
	mode: Mode;
	row?: 物业公司_列表数据;
}

const { mode, modeText, setMode, isAdd, isEdit } = useMode();

/** 打开添加弹框 */
function openAddDialog({ mode, row }: OpenDialogParams) {
	setMode(mode);

	/** 弹框标题 */
	const title = `添加物业公司`;

	/** 表单组件需要的props */
	const addFormProps: addForPropertyManagementCompanyAddFormPropsm = {
		form: cloneDeep(addForm),
		defaultValues: cloneDeep(addForm),
	};
	// 模拟情况：从外部获得值
	const testEditProps: addForPropertyManagementCompanyAddFormPropsm = {
		form: {
			...addForm,
			名称: "0011物业",
			地址: "01星球",
			电话: "12345667890",
			公司法人: "东东哥",
			成立日期: "2024-6-01",
			地标: "C++大楼",
			开通小区: "",
		},
		// @ts-ignore
		defaultValues: cloneDeep(row),
	};

	/** 弹框组件所需的变量 */
	const props = addFormProps;

	/** 重置对象 */
	const defaultValues = props.defaultValues;

	addDialog({
		...defaultAddDialogParams,
		title,
		props,

		contentRenderer: () =>
			h(PropertyManagementCompanyAddForm, {
				ref: PropertyManagementCompanyAddFormInstance,
				...addFormProps, //不生效：避免类型报错
			}),

		async doBeforeClose({ options, index }) {
			const formComputed = PropertyManagementCompanyAddFormInstance.value.formComputed;
			await useDoBeforeClose({ defaultValues, formComputed, index, options });
		},

		footerButtons: [
			{
				label: transformI18n($t("common.buttons.cancel")),
				type: "info",
				btnClick: async ({ dialog: { options, index }, button }) => {
					// console.log(options, index, button);
					const formComputed = PropertyManagementCompanyAddFormInstance.value.formComputed;
					await useDoBeforeClose({ defaultValues, formComputed, index, options });
				},
			},

			{
				label: transformI18n($t("common.buttons.reset")),
				type: "warning",
				btnClick: ({ dialog: { options, index }, button }) => {
					// 手动重置表单
					PropertyManagementCompanyAddFormInstance.value.plusFormInstance.handleReset();
				},
			},

			{
				label: transformI18n($t("common.buttons.submit")),
				type: "success",
				btnClick: async ({ dialog: { options, index }, button }) => {
					// 提交表单时 校验
					const res = await PropertyManagementCompanyAddFormInstance.value.plusFormInstance.handleSubmit();
					if (res) {
						button.btn.loading = true; //加载
						await testAsync(); //异步函数
						button.btn.loading = false; //不加载
						closeDialog(options, index);
					}
				},
			},
		],
	});
}

/** 打开修改弹框 */
function openEditDialog({ mode, row }: OpenDialogParams) {
	setMode(mode);

	/** 弹框标题 */
	const title = `修改物业公司`;

	/** 表单组件需要的props */
	const editFormProps: addForPropertyManagementCompanyEditFormPropsm = {
		form: cloneDeep(editForm),
		defaultValues: cloneDeep(editForm),
	};
	// 模拟情况：从外部获得值
	const testEditProps: addForPropertyManagementCompanyEditFormPropsm = {
		form: {
			...editForm,
			名称: "0011物业",
			地址: "01星球",
			电话: "12345667890",
			公司法人: "东东哥",
			成立日期: "2024-6-01",
			地标: "C++大楼",
		},
		// @ts-ignore
		defaultValues: cloneDeep(row),
	};

	/** 弹框组件所需的变量 */
	const props = {
		form: isEdit.value ? testEditProps.form : cloneDeep(row),
		defaultValues: cloneDeep(row),
	};

	/** 重置对象 */
	const defaultValues = props.defaultValues;

	addDialog({
		...defaultAddDialogParams,
		title,
		props,

		contentRenderer: () =>
			h(PropertyManagementCompanyEditForm, {
				ref: PropertyManagementCompanyEditFormInstance,
				...editFormProps, //不生效：避免类型报错
			}),

		async doBeforeClose({ options, index }) {
			const formComputed = PropertyManagementCompanyEditFormInstance.value.formComputed;
			await useDoBeforeClose({ defaultValues, formComputed, index, options });
		},

		footerButtons: [
			{
				label: transformI18n($t("common.buttons.cancel")),
				type: "info",
				btnClick: async ({ dialog: { options, index }, button }) => {
					// console.log(options, index, button);
					const formComputed = PropertyManagementCompanyEditFormInstance.value.formComputed;
					await useDoBeforeClose({ defaultValues, formComputed, index, options });
				},
			},

			{
				label: transformI18n($t("common.buttons.reset")),
				type: "warning",
				btnClick: ({ dialog: { options, index }, button }) => {
					// 手动重置表单
					PropertyManagementCompanyEditFormInstance.value.plusFormInstance.handleReset();
				},
			},

			{
				label: transformI18n($t("common.buttons.submit")),
				type: "success",
				btnClick: async ({ dialog: { options, index }, button }) => {
					// 提交表单时 校验
					const res = await PropertyManagementCompanyEditFormInstance.value.plusFormInstance.handleSubmit();
					if (res) {
						button.btn.loading = true; //加载
						await testAsync(); //异步函数
						button.btn.loading = false; //不加载
						closeDialog(options, index);
					}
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
				<ElButton type="primary" @click="openAddDialog({ mode: 'add' })">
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
						<ElButton type="warning" @click="openEditDialog({ mode: 'edit', row })">
							{{ transformI18n($t("common.buttons.edit")) }}
						</ElButton>
						<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
						<ElButton type="info">
							{{ transformI18n($t("operation-team_data-manage.property-management-company.manageCommunity")) }}
						</ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.buttons.pureLogin")) }} </ElButton>
						<ElButton type="warning">
							{{ transformI18n($t("operation-team_data-manage.property-management-company.limitLogin")) }}
						</ElButton>
						<ElButton type="warning">
							{{ transformI18n($t("operation-team_data-manage.property-management-company.resetPassword")) }}
						</ElButton>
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
