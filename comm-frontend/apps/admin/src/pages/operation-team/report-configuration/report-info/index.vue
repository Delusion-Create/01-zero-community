<script lang="ts" setup>
definePage({
	meta: {
		title: "报表信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { PureTable } from "@pureadmin/table";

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

/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,

	columns: [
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
	],
});
</script>

<template>
	<section class="index-root">
		<h2>报表信息</h2>
		<!-- @vue-ignore -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="primary">关联组件</ElButton>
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
