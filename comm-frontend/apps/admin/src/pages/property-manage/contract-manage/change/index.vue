<script lang="ts" setup>
definePage({
	meta: {
		title: "合同变更",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 合同变更_列表数据 {
	类型名称: string;
	是否审核: string;
	描述: string;
	创建时间: string;
}

const tableDataItem: 业务受理_列表数据 = {
	类型名称: "类型名称",
	是否审核: "是否审核",
	描述: "描述",
	创建时间: "创建时间",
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
		prop: "类型名称",
		width: 120,
		fixed: true,
	},
	{
		label: "是否审核",
		prop: "是否审核",
		width: 120,
	},
	{
		label: "描述",
		prop: "描述",
		width: 120,
	},
	{
		label: "创建时间",
		prop: "创建时间",
		width: 120,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 240,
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

const tableRef = ref();


/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "合同类型",
	columns: columns.value,
});

function handleReSearch() {
	console.log("重新搜索");
}

function handlePageChange(page: number) {
	console.log("当前页码:", page);
}

</script>

<template>
	<section class="index-root">


		<!-- 创建查询条件等等 -->
		
		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.buttons.info")) }} </ElButton>
						<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
					</template>
				</PureTable>
			</template>
		</PureTableBar>
		<pure-table :data="tableData" @page-change="handlePageChange"></pure-table>
	</section>
</template>

<style lang="scss" scoped>
.index-root {

}
</style>
