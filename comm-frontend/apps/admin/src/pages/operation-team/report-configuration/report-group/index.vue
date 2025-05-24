<script lang="ts" setup>
definePage({
	meta: {
		title: "报表组",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表组_列表数据 {
	组ID: string;
	组名称: string;
	组url: string;
	描述: string;
}

const tableDataItem: 报表组_列表数据 = {
	组ID: "组ID",
	组名称: "组名称",
	组url: "组url",
	描述: "描述",
};

/** 表格数据 */
const tableData = ref<报表组_列表数据[]>(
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
			label: "组ID",
			prop: "组ID",
			width: 100,
			fixed: true,
		},
		{
			label: "组名称",
			prop: "组名称",
			width: 150,
		},
		{
			label: "组url",
			prop: "组url",
			width: 200,
		},
		{
			label: "描述",
			prop: "描述",
			width: 200,
		},
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 200,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>报表组信息</h2>
		<!-- @vue-ignore -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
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
