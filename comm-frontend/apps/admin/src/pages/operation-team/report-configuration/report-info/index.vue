<script lang="ts" setup>
definePage({
	meta: {
		title: "报表信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表信息_列表数据 {
	报表编号: string;
	报表组: string;
	选项标题: string;
	排序: string;
	描述: string;
}

const tableDataItem: 报表信息_列表数据 = {
	报表编号: "报表编号",
	报表组: "报表组",
	选项标题: "选项标题",
	排序: "排序",
	描述: "描述",
};

/** 表格数据 */
const tableData = ref<报表信息_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "报表编号",
		prop: "报表编号",
		width: 120,
		fixed: true,
	},
	{
		label: "报表组",
		prop: "报表组",
		width: 150,
	},
	{
		label: "选项标题",
		prop: "选项标题",
		width: 150,
	},
	{
		label: "排序",
		prop: "排序",
		width: 100,
	},
	{
		label: "描述",
		prop: "描述",
		width: 200,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 300,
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

/** 表格组件配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: tableData.value,
	columns: columns.value,
	pagination: pagination.value,
});

/** 表格操作栏组件配置 */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "报表信息",
	columns: columns.value,
});

interface 报表信息_列表查询_VO {
	报表编号?: string;
	组编号?: string;
	选项标题?: string;
}

/** 搜索字段初始值 */
const plusSearchModelRef: FieldValues & 报表信息_列表查询_VO = {
	报表编号: "",
	组编号: "",
	选项标题: "",
};
/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/** 表格搜索栏组件 表单配置 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	{
		label: "报表编号",
		prop: "报表编号",
		valueType: "input",
		placeholder: "请输入报表编号",
	},
	{
		label: "组编号",
		prop: "组编号",
		valueType: "input",
		placeholder: "请输入组编号",
	},
	{
		label: "选项标题",
		prop: "选项标题",
		valueType: "input",
		placeholder: "请输入选项标题",
	},
]);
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
</script>

<template>
	<section class="index-root">
		<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" />

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore -->
				<PureTable
					:="pureTableProps"
					:columns="dynamicColumns"
					:size="size"
					@page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"
				>
					<template #operation="{ row }">
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.buttons.info")) }} </ElButton>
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
