<script lang="ts" setup>
definePage({
	meta: {
		title: "报修设置",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报修设置_列表数据 {
	类型名称: string;
	报修设置类型: string;
	派单方式: string;
	区域: string;
	业主端展示: string;
	通知方式: string;
	是否回访: string;
	办理时长: string;
	超时预警: string;
	创建时间: string;
	状态: string;
}

const tableDataItem: 报修设置_列表数据 = {
	类型名称: "类型名称",
	报修设置类型: "报修设置类型",
	派单方式: "派单方式",
	区域: "区域",
	业主端展示: "业主端展示",
	通知方式: "通知方式",
	是否回访: "是否回访",
	办理时长: "办理时长",
	超时预警: "超时预警",
	创建时间: "创建时间",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<报修设置_列表数据[]>(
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
			label: "类型名称",
			prop: "类型名称",
			width: 120,
			fixed: true,
		},
		{
			label: "报修设置类型",
			prop: "报修设置类型",
			width: 120,
		},
		{
			label: "派单方式",
			prop: "派单方式",
			width: 120,
		},
		{
			label: "区域",
			prop: "区域",
			width: 120,
		},
		{
			label: "业主端展示",
			prop: "业主端展示",
			width: 120,
		},
		{
			label: "通知方式",
			prop: "通知方式",
			width: 120,
		},
		{
			label: "是否回访",
			prop: "是否回访",
			width: 120,
		},
		{
			label: "办理时长",
			prop: "办理时长",
			width: 120,
		},
		{
			label: "超时预警",
			prop: "超时预警",
			width: 120,
		},
		{
			label: "创建时间",
			prop: "创建时间",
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
		<h2>报修设置</h2>
		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("buttons.edit")) }} </ElButton>
				<ElButton type="default"> {{ transformI18n($t("buttons.binding")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
