<script lang="ts" setup>
definePage({
	meta: {
		title: "业委会",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业委会_列表数据 {
	编号: string;
	姓名: string;
	性别: string;
	电话: string;
	身份证: string;
	住址: string;
	职位: string;
	岗位: string;
	届期: string;
	任期: string;
	状态: string;
	操作: string;
}

const tableDataItem: 业委会_列表数据 = {
	编号: "编号",
	姓名: "姓名",
	性别: "性别",
	电话: "电话",
	身份证: "身份证",
	住址: "住址",
	职位: "职位",
	岗位: "岗位",
	届期: "届期",
	任期: "任期",
	状态: "状态",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<业委会_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "编号",
		prop: "编号",
		width: 120,
		fixed: true,
	},
	{
		label: "姓名",
		prop: "姓名",
		width: 120,
	},
	{
		label: "性别",
		prop: "性别",
		width: 120,
	},
	{
		label: "电话",
		prop: "电话",
		width: 120,
	},
	{
		label: "身份证",
		prop: "身份证",
		width: 120,
	},
	{
		label: "住址",
		prop: "住址",
		width: 120,
	},
	{
		label: "职位",
		prop: "职位",
		width: 120,
	},
	{
		label: "岗位",
		prop: "岗位",
		width: 120,
	},
	{
		label: "届期",
		prop: "届期",
		width: 120,
	},
	{
		label: "任期",
		prop: "任期",
		width: 120,
	},
	{
		label: "状态",
		prop: "状态",
		width: 120,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 240,
		fixed: "right",
		slot: "operation",
	},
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

/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "业委会",
	columns: columns.value,
});

function handleReSearch() {
	console.log("重新搜索");
}
</script>

<template>
	<section class="index-root">
		<!-- <PlusSearch></PlusSearch> -->
		<!-- <PlusSearch
			v-model="state"
			:columns="columns"
			:show-number="2"
			label-width="80"
			label-position="right"
			@change="handleChange"
			@search="handleSearch"
			@reset="handleRest"
		/> -->

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="default">
							{{ transformI18n($t("propertyManage_housePropertyManage.houses.account")) }}
						</ElButton>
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
