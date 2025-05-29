<script lang="ts" setup>
definePage({
	meta: {
		title: "欠费催缴",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 欠费催缴_列表数据 {
	编号: string;
	业主名称: string;
	付费对象: string;
	费用名称: string;
	催缴金额: string;
	欠费时间段: string;
	催缴方式: string;
	状态: string;
	说明: string;
	创建时间: string;
	操作: string;
}
const tableDataItem: 欠费催缴_列表数据 = {
	编号: "编号",
	业主名称: "业主名称",
	付费对象: "付费对象",
	费用名称: "费用名称",
	催缴金额: "催缴金额",
	欠费时间段: "欠费时间段",
	催缴方式: "催缴方式",
	状态: "状态",
	说明: "说明",
	创建时间: "创建时间",
	操作: "操作",
};
/** 表格数据 */
const tableData = ref<欠费催缴_列表数据[]>(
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
			prop: "编号",
			label: "编号",
			width: 120,
		},
		{
			prop: "业主名称",
			label: "业主名称",
			width: 120,
		},
		{
			prop: "付费对象",
			label: "付费对象",
			width: 120,
		},
		{
			prop: "费用名称",
			label: "费用名称",
			width: 120,
		},
		{
			prop: "催缴金额",
			label: "催缴金额",
			width: 120,
		},
		{
			prop: "欠费时间段",
			label: "欠费时间段",
			width: 120,
		},
		{
			prop: "催缴方式",
			label: "催缴方式",
			width: 120,
		},
		{
			prop: "状态",
			label: "状态",
			width: 120,
		},
		{
			prop: "说明",
			label: "说明",
			width: 120,
		},
		{
			prop: "创建时间",
			label: "创建时间",
			width: 120,
		},
		{
			prop: "操作",
			label: "操作",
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
		<h2>欠费催缴</h2>
		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="default">{{ transformI18n($t("欠费缴费")) }}</ElButton>
				<ElButton type="info">{{ transformI18n($t("common.buttons.info")) }}</ElButton>
				<ElButton type="default">{{ transformI18n($t("查看费用")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
