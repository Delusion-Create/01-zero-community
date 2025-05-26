<script lang="ts" setup>
definePage({
	meta: {
		title: "车辆收费",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 车辆收费_列表数据 {
	车牌号: string;
	"停车场(单位:号)": string;
	"车位(单位:号)": string;
	业主名称: string;
	联系方式: string;
	车位状态: string;
}
const tableDataItem: 车辆收费_列表数据 = {
	车牌号: "车牌号",
	"停车场(单位:号)": "停车场(单位:号)",
	"车位(单位:号)": "车位(单位:号)",
	业主名称: "业主名称",
	联系方式: "联系方式",
	车位状态: "车位状态",
};
/** 表格数据 */
const tableData = ref<车辆收费_列表数据[]>(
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
			prop: "车牌号",
			label: "车牌号",
			width: 200,
		},
		{
			prop: "停车场(单位:号)",
			label: "停车场(单位:号)",
			width: 200,
		},
		{
			prop: "车位(单位:号)",
			label: "车位(单位:号)",
			width: 200,
		},
		{
			prop: "业主名称",
			label: "业主名称",
			width: 200,
		},
		{
			prop: "联系方式",
			label: "联系方式",
			width: 200,
		},
		{
			prop: "车位状态",
			label: "车位状态",
			width: 200,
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
		<h2>车辆收费</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="default">{{ transformI18n($t("查看收费")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
