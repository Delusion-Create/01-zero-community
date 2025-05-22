<script lang="ts" setup>
definePage({
	meta: {
		title: "商户管理员",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { PureTable } from "@pureadmin/table"; // 添加这行导入语句
interface 商户管理员_列表数据 {
	物业名称: string;
	管理员: string;
	管理员电话: string;
	管理员ID: string;
}

const tableDataItem: 商户管理员_列表数据 = {
	物业名称: "物业名称",
	管理员: "管理员",
	管理员电话: "管理员电话",
	管理员ID: "管理员ID",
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
		<h2>商户管理员</h2>
		<!-- @vue-ignore  不添加这个PureTable会爆红，但是不影响运行效果-->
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
