<script lang="ts" setup>
definePage({
	meta: {
		title: "业主缴费明细",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表管理_业主缴费明细 {
	业主: string;
	房屋: string;
	费用项目: string;
	一: string;
	二: string;
	三: string;
	四: string;
	五: string;
	六: string;
	七: string;
	八: string;
	九: string;
	十: string;
	十一: string;
	十二: string;
	合计: string;
	应收: string;
	预收: string;
}

const tableDataItem: 报表管理_业主缴费明细 = {
	业主: "业主",
	房屋: "房屋",
	费用项目: "费用项目",
	一: "1",
	二: "2",
	三: "3",
	四: "4",
	五: "5",
	六: "6",
	七: "7",
	八: "8",
	九: "9",
	十: "10",
	十一: "11",
	十二: "12",
	合计: "合计",
	应收: "应收",
	预收: "预收",
};

/** 表格数据 */
const tableData = ref<报表管理_业主缴费明细[]>(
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
			label: "业主",
			prop: "业主",
			width: 120,
			fixed: true,
		},
		{
			label: "房屋",
			prop: "房屋",
			width: 120,
		},
		{
			label: "费用项目",
			prop: "费用项目",
			width: 120,
		},
		{
			label: "1月",
			prop: "一",
			width: 120,
		},
		{
			label: "2月",
			prop: "二",
			width: 120,
		},
		{
			label: "3月",
			prop: "三",
			width: 120,
		},
		{
			label: "4月",
			prop: "四",
			width: 120,
		},
		{
			label: "5月",
			prop: "五",
			width: 120,
		},
		{
			label: "6月",
			prop: "六",
			width: 120,
		},
		{
			label: "7月",
			prop: "七",
			width: 120,
		},
		{
			label: "8月",
			prop: "八",
			width: 120,
		},
		{
			label: "9月",
			prop: "九",
			width: 120,
		},
		{
			label: "10月",
			prop: "十",
			width: 120,
		},
		{
			label: "11月",
			prop: "十一",
			width: 120,
		},
		{
			label: "12月",
			prop: "十二",
			width: 120,
		},
		{
			label: "合计",
			prop: "合计",
			width: 120,
		},
		{
			label: "应收",
			prop: "应收",
			width: 120,
		},
		{
			label: "预收",
			prop: "预收",
			width: 120,
		},
		// {
		// 	label: transformI18n($t("common.table.operation")),
		// 	minWidth: 240,
		// 	fixed: "right",
		// 	slot: "operation",
		// },
	],
});
</script>

<template>
	<section class="index-root">
		<h2>业主缴费明细</h2>

		<!-- <PlusSearch></PlusSearch> -->

		<!-- <PlusSearch
			v-model="state"
			:columns="columns"
			:show-number="2"
			label-width="80"
			label-position="right"
			@change="handleChange"
			@search="handleSearch"
			@reset="handleRest"
		/> -->

		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<!-- <ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
				<ElButton type="info"> {{ transformI18n($t("common.buttons.info")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton> -->
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
