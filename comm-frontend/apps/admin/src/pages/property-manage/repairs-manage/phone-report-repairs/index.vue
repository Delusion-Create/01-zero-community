<script lang="ts" setup>
definePage({
	meta: {
		title: "电话报修",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 电话报修_列表数据 {
	工单编号: string;
	位置: string;
	报修类型: string;
	报修人: string;
	联系方式: string;
	预约时间: string;
	超时时间: string;
	提交时间: string;
	状态: string;
	备注: string;
}

const tableDataItem: 电话报修_列表数据 = {
	工单编号: "工单编号",
	位置: "位置",
	报修类型: "报修类型",
	报修人: "报修人",
	联系方式: "联系方式",
	预约时间: "预约时间",
	超时时间: "超时时间",
	提交时间: "提交时间",
	状态: "状态",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<电话报修_列表数据[]>(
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
			label: "工单编号",
			prop: "工单编号",
			width: 120,
			fixed: true,
		},
		{
			label: "位置",
			prop: "位置",
			width: 120,
		},
		{
			label: "报修类型",
			prop: "报修类型",
			width: 120,
		},
		{
			label: "报修人",
			prop: "报修人",
			width: 120,
		},
		{
			label: "联系方式",
			prop: "联系方式",
			width: 120,
		},
		{
			label: "预约时间",
			prop: "预约时间",
			width: 120,
		},
		{
			label: "超时时间",
			prop: "超时时间",
			width: 120,
		},
		{
			label: "提交时间",
			prop: "提交时间",
			width: 120,
		},
		{
			label: "状态",
			prop: "状态",
			width: 120,
		},
		{
			label: transformI18n($t("table.operation")),
			minWidth: 240,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>电话报修</h2>

		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("buttons.edit")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
