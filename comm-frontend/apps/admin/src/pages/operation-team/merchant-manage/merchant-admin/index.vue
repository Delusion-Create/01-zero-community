<script lang="ts" setup>
definePage({
	meta: {
		title: "商户管理员",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { PureTable } from "@pureadmin/table";

interface 商户管理员_列表数据 {
	物业名称: string;
	管理员: string;
	管理员电话: string;
	管理员ID: string;
	状态: string;
	创建时间: string;
}

const tableDataItem: 商户管理员_列表数据 = {
	物业名称: "物业名称",
	管理员: "管理员",
	管理员电话: "管理员电话",
	管理员ID: "管理员ID",
	状态: "状态",
	创建时间: "创建时间",
};

/** 表格数据 */
const tableData = ref<商户管理员_列表数据[]>(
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
			label: "物业名称",
			prop: "物业名称",
			width: 150,
			fixed: true,
		},
		{
			label: "管理员",
			prop: "管理员",
			width: 120,
		},
		{
			label: "管理员电话",
			prop: "管理员电话",
			width: 120,
		},
		{
			label: "管理员ID",
			prop: "管理员ID",
			width: 120,
		},
		{
			label: "状态",
			prop: "状态",
			width: 100,
		},
		{
			label: "创建时间",
			prop: "创建时间",
			width: 150,
		},
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 280,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>物业信息</h2>
		<!-- @vue-ignore -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="primary">隶属小区</ElButton>
				<ElButton type="success">登录</ElButton>
				<ElButton type="danger">限制登录</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
	padding: 20px;
}
</style>
