<script lang="ts" setup>
definePage({
	meta: {
		title: "到期合同",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { addDialog, closeDialog, updateDialog, closeAllDialog } from "@/components/ReDialog";


interface 业务受理_列表数据 {
	费用项目: string;
	费用标识: string;
	费用类型: string;
	应收金额: string;
	建账时间: string;
	应收时间段: string;
	说明: string;
	状态: string;
}

const tableDataItem: 业务受理_列表数据 = {
	费用项目: "费用项目",
	费用标识: "费用标识",
	费用类型: "费用类型",
	应收金额: "应收金额",
	建账时间: "建账时间",
	应收时间段: "应收时间段",
	说明: "说明",
	状态: "状态",
};

/** 表格数据 */
const tableData = ref<业务受理_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "类型名称",
		prop: "费用项目",
		width: 120,
		fixed: true,
	},
	{
		label: "是否审核",
		prop: "费用标识",
		width: 120,
	},
	{
		label: "描述",
		prop: "费用类型",
		width: 120,
	},
	{
		label: "创建时间",
		prop: "应收金额",
		width: 120,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 240,
		fixed: "right",
		slot: "operation",
	},
]);

/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "到期合同",
	columns: columns.value,
});

/**
 * 表格搜索栏数据模型
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
interface 合同类型_列表查询_VO {
	合同名称?: string;
	输入合同编号?: string;
	选择合同类型?: string;
}

/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 合同类型_列表查询_VO = {
	合同名称:"" ,
	输入合同编号: "",
	选择合同类型: "",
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
	// 巡检人
	{
		label: "合同名称",
		prop: "合同名称",
		valueType: "input",
	},
	
	{
		label: "输入合同编号",
		prop: "输入合同编号",
		valueType: "input",
	},

	{
		label: transformI18n($t("property-manage_contract-manage.contract-type.addpeopleplaceholder")),
		prop: "审核类型",
		valueType: "select",
		options: [
			{
				label: "类型1",
				value: "类型1",
			},
			{
				label: "类型2",
				value: "类型2",
			},
		],
	},
]);

/** 分页配置 */
const pagination = ref<PaginationProps>({
	...defaultPagination,
	pageSize: 10,
	currentPage: 1,
	total: 1000,
});

/** 表格组件 配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,
	columns: [],
	pagination: pagination.value,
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

/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 3,
});

function handleReSearch() {
	console.log("重新搜索");
}

async function handleSearch() {
	console.log("搜索");
}

function onBaseClick() {
	addDialog({
		title: "基础用法",
		contentRenderer: () =>  h("p", "添加合同类型"), 
	});
}


function addPeopeleClick() {
	addDialog({
		title: "基础用法",
		contentRenderer: () =>  h("p", "添加审核人员"), 
	});
}

</script>

<template>
	<section class="index-root">
		<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" />

		<!-- {{ plusSearchModel }} -->

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary" @click="onBaseClick"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
				<ElButton type="primary" @click="addPeopeleClick"> {{ transformI18n($t("property-manage_contract-manage.contract-type.addpeople")) }} </ElButton>
			</template>
			
			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps":columns="dynamicColumns" :size="size"
						@page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"
				>
		
					<template #operation="{ row }">
						<ElButton type="info"> {{ transformI18n($t("property-manage_contract-manage.contract-type.button.extent")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("property-manage_contract-manage.contract-type.button.template")) }} </ElButton>
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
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