<script lang="ts" setup>
definePage({
	meta: {
		title: "业主成员",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主成员_列表数据 {
	成员人数: string;
	名称: string;
	性别: string;
	类型: string;
	身份证: string;
	联系方式: string;
	家庭住址: string;
	创建人: string;
	备注: string;
}

const tableDataItem: 业主成员_列表数据 = {
	成员人数: "成员人数",
	名称: "名称",
	性别: "性别",
	类型: "类型",
	身份证: "身份证",
	联系方式: "联类型",
	家庭住址: "家庭住址",
	创建人: "创建人",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<业主成员_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "成员人数",
		prop: "成员人数",
		width: 120,
		fixed: true,
	},
	{
		label: "名称",
		prop: "名称",
		width: 120,
	},
	{
		label: "性别",
		prop: "性别",
		width: 120,
	},
	{
		label: "类型",
		prop: "类型",
		width: 120,
	},
	{
		label: "身份证",
		prop: "身份证",
		width: 120,
	},
	{
		label: "联系方式",
		prop: "联系方式",
		width: 120,
	},
	{
		label: "家庭住址",
		prop: "家庭住址",
		width: 120,
	},
	{
		label: "创建人",
		prop: "创建人",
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
	title: "业主成员",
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
