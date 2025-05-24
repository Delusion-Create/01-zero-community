<!-- eslint-disable vue/valid-v-slot -->
<script lang="ts" setup>
definePage({
	meta: {
		title: "折扣设置",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 折扣设置_列表数据 {
	折扣ID: string;
	折扣名称: string;
	折扣类型: string;
	规则名称: string;
	规则: string;
	创建时间: string;
}

const tableDataItem: 折扣设置_列表数据 = {
	折扣ID: "折扣ID",
	折扣名称: "折扣名称",
	折扣类型: "折扣类型",
	规则名称: "规则名称",
	规则: "规则",
	创建时间: "创建时间",
};

/** 表格数据 */
const tableData = ref<折扣设置_列表数据[]>(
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
			prop: "折扣ID",
			label: "折扣ID",
			width: 120,
			fixed: true,
		},
		{
			prop: "折扣名称",
			label: "折扣名称",
			width: 200,
		},
		{
			prop: "折扣类型",
			label: "折扣类型",
			width: 200,
		},
		{
			prop: "规则名称",
			label: "规则名称",
			width: 200,
		},
		{
			prop: "规则",
			label: "规则",
			width: 200,
		},
		{
			prop: "创建时间",
			label: "创建时间",
			width: 200,
		},
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 120,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>折扣设置</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning">{{ transformI18n($t("common.buttons.edit")) }}</ElButton>
				<ElButton type="danger">{{ transformI18n($t("common.buttons.del")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
