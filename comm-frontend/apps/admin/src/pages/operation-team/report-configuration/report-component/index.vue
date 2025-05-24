<script lang="ts" setup>
definePage({
	meta: {
		title: "报表组件",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { PureTable } from "@pureadmin/table";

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

/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,

	columns: [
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
	],
});
</script>

<template>
	<section class="index-root">
		<h2>报表组件</h2>
		<!-- @vue-ignore -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="primary">设置条件</ElButton>
				<ElButton type="success">底部统计</ElButton>
				<ElButton type="warning">修改</ElButton>
				<ElButton type="danger">删除</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
