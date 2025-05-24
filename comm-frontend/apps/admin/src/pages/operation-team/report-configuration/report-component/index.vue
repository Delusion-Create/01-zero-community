<script lang="ts" setup>
definePage({
	meta: {
		title: "报表组件",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表组件_列表数据 {
	组件ID: string;
	组件名称: string;
	组件类型: string;
	查询方式: string;
	描述: string;
}

const tableDataItem: 报表组件_列表数据 = {
	组件ID: "组件ID",
	组件名称: "组件名称",
	组件类型: "组件类型",
	查询方式: "查询方式",
	描述: "描述",
};

/** 表格数据 */
const tableData = ref<报表组件_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "组件ID",
		prop: "组件ID",
		width: 120,
		fixed: true,
	},
	{
		label: "组件名称",
		prop: "组件名称",
		width: 150,
	},
	{
		label: "组件类型",
		prop: "组件类型",
		width: 120,
	},
	{
		label: "查询方式",
		prop: "查询方式",
		width: 120,
	},
	{
		label: "描述",
		prop: "描述",
		width: 200,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 400,
		fixed: "right",
		slot: "operation",
	},
]);

/** 表格组件 配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,
	columns: [],
});

/** 表格操作栏组件 配置 */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "报表组件",
	columns: columns.value,
});

interface 报表组件_列表查询_VO {
	组件ID?: string;
	组件名称?: string;
	组件类别?: string;
}

/** 表格搜索栏 双向绑定的变量 */
const plusSearchModelRef: FieldValues & 报表组件_列表查询_VO = {
	组件ID: "",
	组件名称: "",
	组件类别: "",
};

/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/** 表格搜索栏组件 表单配置 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	// 组件ID
	{
		label: "组件ID",
		prop: "组件ID",
		valueType: "input",
		fieldProps: {
			placeholder: "请输入组件ID",
		},
	},

	// 组件名称
	{
		label: "组件名称",
		prop: "组件名称",
		valueType: "input",
		fieldProps: {
			placeholder: "请输入组件名称",
		},
	},

	// 组件类别
	{
		label: "组件类别",
		prop: "组件类别",
		valueType: "select",
		fieldProps: {
			placeholder: "请选择组件类别",
		},
		options: [
			{
				label: "类别一",
				value: "1",
			},
			{
				label: "类别二",
				value: "2",
			},
			{
				label: "类别三",
				value: "3",
			},
			{
				label: "类别四",
				value: "4",
			},
			{
				label: "类别五",
				value: "5",
			},
		],
	},
]);

/** 表格搜索栏组件 配置 */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 3,
	title: "查询条件",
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
			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="primary">设置条件</ElButton>
						<ElButton type="success">底部统计</ElButton>
						<ElButton type="warning">修改</ElButton>
						<ElButton type="danger">删除</ElButton>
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
