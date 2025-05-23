<script lang="ts" setup>
definePage({
	meta: {
		title: "欠费明细表",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { title } from "process";

interface 报表管理_欠费明细表 {
	费用编号: string;
	房号: string;
	业主: string;
	业主电话: string;
	面积: string;
	费用项: string;
	开始时间: string;
	结束时间: string;
	欠费时长: string;
	欠费金额: string;
}

const tableDataItem: 报表管理_欠费明细表 = {
	费用编号: "1",
	房号: "000010000(陕A12345)",
	业主: "林先生",
	业主电话: "13888888888",
	面积: "111.00",
	费用项: "居民水费",
	开始时间: "2025-05-25",
	结束时间: "2025-06-24",
	欠费时长: "30天",
	欠费金额: "500.00",
};

/** 表格数据 */
const tableData = ref<报表管理_欠费明细表[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);
// 表格列配置
const columns = ref<TableColumnList>([
	{
		label: "费用编号",
		prop: "费用编号",
		width: 60,
		fixed: true,
	},
	{
		label: "房号",
		prop: "房号",
		width: 120,
	},
	{
		label: "业主",
		prop: "业主",
		width: 160,
	},
	{
		label: "业主电话",
		prop: "业主电话",
		width: 120,
	},
	{
		label: "面积",
		prop: "面积",
		width: 60,
	},
	{
		label: "费用项",
		prop: "费用项",
		width: 180,
	},
	{
		label: "开始时间",
		prop: "开始时间",
		width: 80,
	},
	{
		label: "结束时间",
		prop: "结束时间",
		width: 120,
	},
	{
		label: "欠费时长(天)",
		prop: "欠费时长",
		width: 120,
	},
	{
		label: "欠费金额",
		prop: "欠费金额",
		width: 120,
	},
	// {
	// 	label: transformI18n($t("table.operation")),
	// 	minWidth: 240,
	// 	fixed: "right",
	// 	slot: "operation",
	// },
]);

/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,
	columns: [],
});

// 表格操作栏组件配置
const pureTableBarProps = ref<PureTableBarProps>({
	title: "欠费明细表",
	columns: columns.value,
});

async function handleReSearch() {
	console.log("重新搜索");
}
</script>

<template>
	<section class="index-root">
		<!-- <PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" /> -->

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.buttons.info")) }} </ElButton>
						<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
					</template>
				</PureTable>
			</template>
		</PureTableBar>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
