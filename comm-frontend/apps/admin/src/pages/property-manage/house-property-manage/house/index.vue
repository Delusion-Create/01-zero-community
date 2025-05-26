<script lang="ts" setup>
definePage({
	meta: {
		title: "房屋管理",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 房屋管理_列表数据 {
	房屋ID: string;
	楼栋编号: string;
	单元编号: string;
	房屋编号: string;
	楼层: string;
	备注: string;
}

const tableDataItem: 房屋管理_列表数据 = {
	房屋ID: "房屋ID",
	楼栋编号: "楼栋编号",
	单元编号: "单元编号",
	房屋编号: "房屋编号",
	楼层: "楼层",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<房屋管理_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "房屋ID",
		prop: "房屋ID",
		width: 120,
		fixed: true,
	},
	{
		label: "楼栋编号",
		prop: "楼栋编号",
		width: 120,
	},
	{
		label: "单元编号",
		prop: "单元编号",
		width: 120,
	},
	{
		label: "房屋编号",
		prop: "房屋编号",
		width: 120,
	},
	{
		label: "楼层",
		prop: "楼层",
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
	title: "房屋管理",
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
