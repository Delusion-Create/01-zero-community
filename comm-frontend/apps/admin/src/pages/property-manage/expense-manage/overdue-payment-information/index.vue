<script lang="ts" setup>
definePage({
	meta: {
		title: "欠费信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 欠费信息_列表数据 {
	序号: string;
	收费对象: string;
	业主名称: string;
	手机号: string;
	开始时间: string;
	结束时间: string;
	合计: string;
	更新时间: string;
}
const tableDataItem: 欠费信息_列表数据 = {
	序号: "序号",
	收费对象: "收费对象",
	业主名称: "业主名称",
	手机号: "手机号",
	开始时间: "开始时间",
	结束时间: "结束时间",
	合计: "合计",
	更新时间: "更新时间",
};
/** 表格数据 */
const tableData = ref<欠费信息_列表数据[]>(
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
			prop: "序号",
			label: "序号",
			width: 120,
		},
		{
			prop: "收费对象",
			label: "收费对象",
			width: 120,
		},
		{
			prop: "业主名称",
			label: "业主名称",
			width: 120,
		},
		{
			prop: "手机号",
			label: "手机号",
			width: 120,
		},
		{
			prop: "开始时间",
			label: "开始时间",
			width: 120,
		},
		{
			prop: "结束时间",
			label: "结束时间",
			width: 120,
		},
		{
			prop: "合计",
			label: "合计",
			width: 120,
		},
		{
			prop: "更新时间",
			label: "更新时间",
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
		<h2>欠费信息</h2>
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
