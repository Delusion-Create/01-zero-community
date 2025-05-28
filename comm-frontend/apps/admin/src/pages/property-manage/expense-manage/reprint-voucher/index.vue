<script lang="ts" setup>
definePage({
	meta: {
		title: "补打凭据",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 补打收据_列表数据 {
	收据ID: string;
	收据编号: string;
	费用类型: string;
	费用项: string;
	房屋: string;
	业主: string;
	车位: string;
	总金额: string;
	缴费时间: string;
	操作: string;
}
const tableDataItem: 补打收据_列表数据 = {
	收据ID: "收据ID",
	收据编号: "收据编号",
	费用类型: "费用类型",
	费用项: "费用项",
	房屋: "房屋",
	业主: "业主",
	车位: "车位",
	总金额: "总金额",
	缴费时间: "缴费时间",
	操作: "操作",
};
/** 表格数据 */
const tableData = ref<补打收据_列表数据[]>(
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
			prop: "收据ID",
			label: "收据ID",
			width: 120,
		},
		{
			prop: "收据编号",
			label: "收据编号",
			width: 120,
		},
		{
			prop: "费用类型",
			label: "费用类型",
			width: 120,
		},
		{
			prop: "费用项",
			label: "费用项",
			width: 120,
		},
		{
			prop: "房屋",
			label: "房屋",
			width: 120,
		},
		{
			prop: "业主",
			label: "业主",
			width: 120,
		},
		{
			prop: "车位",
			label: "车位",
			width: 120,
		},
		{
			prop: "总金额",
			label: "总金额",
			width: 120,
		},
		{
			prop: "缴费时间",
			label: "缴费时间",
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
		<h2>补打收据</h2>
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
