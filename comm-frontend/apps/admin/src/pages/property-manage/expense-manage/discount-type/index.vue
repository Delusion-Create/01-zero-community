<script lang="ts" setup>
definePage({
	meta: {
		title: "优惠类型",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 优惠类型_列表数据 {
	折扣ID: string;
	折扣名称: string;
	折扣类型: string;
	规则名称: string;
	规则: string;
}
const tableDataItem: 优惠类型_列表数据 = {
	折扣ID: "折扣ID",
	折扣名称: "折扣名称",
	折扣类型: "折扣类型",
	规则名称: "规则名称",
	规则: "规则",
};
/** 表格数据 */
const tableData = ref<优惠类型_列表数据[]>(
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
			prop: "折扣ID",
			label: "折扣ID",
			width: 120,
		},
		{
			prop: "折扣名称",
			label: "折扣名称",
			width: 120,
		},
		{
			prop: "折扣类型",
			label: "折扣类型",
			width: 120,
		},
		{
			prop: "规则名称",
			label: "规则名称",
			width: 120,
		},
		{
			prop: "规则",
			label: "规则",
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
		<h2>优惠类型</h2>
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
			<h2>优惠类型</h2>
		</section>
	</template>

	<style lang="scss" scoped>
		.index-root {
		}
	</style>
</template>
