<script lang="ts" setup>
definePage({
	meta: {
		title: "退费审核",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { $t, transformI18n } from "@/plugins/i18n";

interface 退费审核_列表数据 {
	退费单号: string;
	缴费单号: string;
	费用类型: string;
	付费对象: string;
	付费周期: string;
	应付金额实付金额: string;
	申请时间: string;
	退费原因: string;
	申请人: string;
	审核状态: string;
	审核人: string;
}
const tableDataItem: 退费审核_列表数据 = {
	退费单号: "退费单号",
	缴费单号: "缴费单号",
	费用类型: "费用类型",
	付费对象: "付费对象",
	付费周期: "付费周期",
	应付金额实付金额: "应付金额实付金额",
	申请时间: "申请时间",
	退费原因: "退费原因",
	申请人: "申请人",
	审核状态: "审核状态",
	审核人: "审核人",
};
/** 表格数据 */
const tableData = ref<退费审核_列表数据[]>(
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
			prop: "退费单号",
			label: "退费单号",
			width: 120,
		},
		{
			prop: "缴费单号",
			label: "缴费单号",
			width: 120,
		},
		{
			prop: "费用类型",
			label: "费用类型",
			width: 120,
		},
		{
			prop: "付费对象",
			label: "付费对象",
			width: 120,
		},
		{
			prop: "付费周期",
			label: "付费周期",
			width: 120,
		},
		{
			prop: "应付金额实付金额",
			label: "应付金额实付金额",
			width: 120,
		},
		{
			prop: "申请时间",
			label: "申请时间",
			width: 120,
		},
		{
			prop: "退费原因",
			label: "退费原因",
			width: 120,
		},
		{
			prop: "申请人",
			label: "申请人",
			width: 120,
		},
		{
			prop: "审核状态",
			label: "审核状态",
			width: 120,
		},
		{
			prop: "审核人",
			label: "审核人",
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
		<h2>退费审核</h2>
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
