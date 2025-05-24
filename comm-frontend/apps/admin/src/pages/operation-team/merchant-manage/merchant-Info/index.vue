<script lang="ts" setup>
definePage({
	meta: {
		title: "商户信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 商户信息_列表数据 {
	商户名称: string;
	商户地址: string;
	联系电话: string;
	商户类型: string;
	企业法人: string;
	成立日期: string;
}

const tableDataItem: 商户信息_列表数据 = {
	商户名称: "商户名称",
	商户地址: "商户地址",
	联系电话: "联系电话",
	商户类型: "商户类型",
	企业法人: "企业法人",
	成立日期: "成立日期",
};

/** 表格数据 */
const tableData = ref<商户信息_列表数据[]>(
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
			label: "商户名称",
			prop: "商户名称",
			width: 150,
			fixed: true,
		},
		{
			label: "商户地址",
			prop: "商户地址",
			width: 200,
		},
		{
			label: "联系电话",
			prop: "联系电话",
			width: 120,
		},
		{
			label: "商户类型",
			prop: "商户类型",
			width: 120,
		},
		{
			label: "企业法人",
			prop: "企业法人",
			width: 120,
		},
		{
			label: "成立日期",
			prop: "成立日期",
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
		<h2>商户信息</h2>
		<!-- @vue-ignore -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
				<ElButton type="info"> {{ transformI18n($t("common.buttons.info")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
	padding: 20px;
}
</style>
