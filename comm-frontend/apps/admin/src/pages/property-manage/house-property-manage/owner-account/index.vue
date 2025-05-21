<script lang="ts" setup>
definePage({
	meta: {
		title: "业主账户",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主账户_列表数据 {
	账户编号: string;
	账户名称: string;
	身份证号: string;
	手机号: string;
	账户类型: string;
	账户金额: string;
	扣款房号: string;
	创建时间: string;
	备注: string;
}

const tableDataItem: 业主账户_列表数据 = {
	账户编号: "账户编号",
	账户名称: "账户名称",
	身份证号: "身份证号",
	手机号: "手机号",
	账户类型: "账户类型",
	账户金额: "账户金额",
	扣款房号: "扣款房号",
	创建时间: "创建时间",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<业主账户_列表数据[]>(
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
			label: "账户编号",
			prop: "账户编号",
			width: 120,
			fixed: true,
		},
		{
			label: "账户名称",
			prop: "账户名称",
			width: 120,
		},
		{
			label: "身份证号",
			prop: "身份证号",
			width: 120,
		},
		{
			label: "手机号",
			prop: "手机号",
			width: 120,
		},
		{
			label: "账户类型",
			prop: "账户类型",
			width: 120,
		},
		{
			label: "账户金额",
			prop: "账户金额",
			width: 120,
		},
		{
			label: "扣款房号",
			prop: "扣款房号",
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
		<h2>业主账户</h2>

		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="default"> {{ transformI18n($t("buttons.account")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
