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
	商铺ID: string;
	商铺编号: string;
	楼层: string;
	业主租方: string;
	联系电话: string;
	建筑面积: string;
	室内面积: string;
	起租时间: string;
	截租时间: string;
	租金: string;
	算费系数: string;
	商铺状态: string;
}

const tableDataItem: 商户信息_列表数据 = {
	商铺ID: "商铺ID",
	商铺编号: "商铺编号",
	楼层: "楼层",
	业主租方: "业主/租方",
	联系电话: "联系电话",
	建筑面积: "建筑面积",
	室内面积: "室内面积",
	起租时间: "起租时间",
	截租时间: "截租时间",
	租金: "租金",
	算费系数: "算费系数",
	商铺状态: "商铺状态",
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
			label: "商铺ID",
			prop: "商铺ID",
			width: 100,
			fixed: true,
		},
		{
			label: "商铺编号",
			prop: "商铺编号",
			width: 120,
		},
		{
			label: "楼层",
			prop: "楼层",
			width: 80,
		},
		{
			label: "业主/租方",
			prop: "业主租方",
			width: 120,
		},
		{
			label: "联系电话",
			prop: "联系电话",
			width: 120,
		},
		{
			label: "建筑面积",
			prop: "建筑面积",
			width: 100,
		},
		{
			label: "室内面积",
			prop: "室内面积",
			width: 100,
		},
		{
			label: "起租时间",
			prop: "起租时间",
			width: 120,
		},
		{
			label: "截租时间",
			prop: "截租时间",
			width: 120,
		},
		{
			label: "租金",
			prop: "租金",
			width: 100,
		},
		{
			label: "算费系数",
			prop: "算费系数",
			width: 100,
		},
		{
			label: "商铺状态",
			prop: "商铺状态",
			width: 100,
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
		<h2>商户信息</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("buttons.edit")) }} </ElButton>
				<ElButton type="info"> {{ transformI18n($t("buttons.info")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
