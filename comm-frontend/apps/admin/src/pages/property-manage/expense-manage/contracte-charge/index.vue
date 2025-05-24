<script lang="ts" setup>
definePage({
	meta: {
		title: "合同收费",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 合同收费_列表数据 {
	合同名称: string;
	合同编号: string;
	父合同编号: string;
	合同类型: string;
	乙方: string;
	合同金额: string;
	开始时间: string;
	结束时间: string;
}
const tableDataItem: 合同收费_列表数据 = {
	合同编号: "合同编号",
	父合同编号: "父合同编号",
	合同类型: "合同类型",
	乙方: "乙方",
	合同金额: "合同金额",
	开始时间: "开始时间",
	结束时间: "结束时间",
	合同名称: "合同名称",
};
/** 表格数据 */
const tableData = ref<合同收费_列表数据[]>(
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
			prop: "合同编号",
			label: "合同编号",
			width: 120,
		},
		{
			prop: "父合同编号",
			label: "父合同编号",
			width: 120,
		},
		{
			prop: "合同类型",
			label: "合同类型",
			width: 120,
		},
		{
			prop: "乙方",
			label: "乙方",
			width: 120,
		},
		{
			prop: "合同金额",
			label: "合同金额",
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
		<h2>合同收费</h2>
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
