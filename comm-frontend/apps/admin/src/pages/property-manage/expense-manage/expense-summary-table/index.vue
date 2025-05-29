<script lang="ts" setup>
definePage({
	meta: {
		title: "费用汇总表",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 费用汇总表_列表数据 {
	时间: string;
	费用项ID: string;
	费用项名称: string;
	应收金额: string;
	实收金额: string;
}
const tableDataItem: 费用汇总表_列表数据 = {
	时间: "时间",
	费用项ID: "费用项ID",
	费用项名称: "费用项名称",
	应收金额: "应收金额",
	实收金额: "实收金额",
};
/** 表格数据 */
const tableData = ref<费用汇总表_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);
/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: tableData.value,
	columns: [
		{
			prop: "时间",
			label: "时间",
			width: 120,
		},
		{
			prop: "费用项ID",
			label: "费用项ID",
			width: 120,
		},
		{
			prop: "费用项名称",
			label: "费用项名称",
			width: 120,
		},
		{
			prop: "应收金额",
			label: "应收金额",
			width: 120,
		},
		{
			prop: "实收金额",
			label: "实收金额",
			width: 120,
		},
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 240,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>缴费汇总表</h2>
		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="default">{{ transformI18n($t("欠费缴费")) }}</ElButton>
				<ElButton type="info">{{ transformI18n($t("common.buttons.info")) }}</ElButton>
				<ElButton type="default">{{ transformI18n($t("查看费用")) }}</ElButton>
			</template>
		</PureTable>
	</section>

	<template>
		<section class="index-root">
			<h2>费用汇总表</h2>
		</section>
	</template>

	<style lang="scss" scoped>
		.index-root {
		}
	</style>
</template>
