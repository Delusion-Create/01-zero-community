<script lang="ts" setup>
definePage({
	meta: {
		title: "水电抄表",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 水电抄表_列表数据 {
	表ID: string;
	表类型: string;
	对象名称: string;
	上期度数: string;
	本期度数: string;
	上期读表时间: string;
	本期读表时间: string;
	创建时间: string;
}
const tableDataItem: 水电抄表_列表数据 = {
	表ID: "表ID",
	表类型: "表类型",
	对象名称: "对象名称",
	上期度数: "上期度数",
	本期度数: "本期度数",
	上期读表时间: "上期读表时间",
	本期读表时间: "本期读表时间",
	创建时间: "创建时间",
};
/** 表格数据 */
const tableData = ref<水电抄表_列表数据[]>(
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
			prop: "表ID",
			label: "表ID",
			width: 200,
		},
		{
			prop: "表类型",
			label: "表类型",
			width: 120,
		},
		{
			prop: "对象名称",
			label: "对象名称",
			width: 120,
		},
		{
			prop: "上期度数",
			label: "上期度数",
			width: 120,
		},
		{
			prop: "本期度数",
			label: "本期度数",
			width: 120,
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
		<h2>水电抄表</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning">{{ transformI18n($t("common.buttons.edit")) }}</ElButton>
				<ElButton type="info">{{ transformI18n($t("common.buttons.info")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
