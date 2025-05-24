<script lang="ts" setup>
definePage({
	meta: {
		title: "业主车辆",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主车辆_列表数据 {
	车牌号: string;
	成员车辆: string;
	房屋号: string;
	车牌类型: string;
	车辆类型: string;
	颜色: string;
	业主: string;
	车位: string;
	有效期: string;
	状态: string;
	备注: string;
	操作: string;
}

const tableDataItem: 业主车辆_列表数据 = {
	车牌号: "车牌号",
	成员车辆: "成员车辆",
	房屋号: "房屋号",
	车牌类型: "车牌类型",
	车辆类型: "车辆类型",
	颜色: "颜色",
	业主: "业主",
	车位: "车位",
	有效期: "有效期",
	状态: "状态",
	备注: "备注",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<业主车辆_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "车牌号",
		prop: "车牌号",
		width: 120,
		fixed: true,
	},
	{
		label: "成员车辆",
		prop: "成员车辆",
		width: 120,
	},
	{
		label: "房屋号",
		prop: "房屋号",
		width: 120,
	},
	{
		label: "车牌类型",
		prop: "车牌类型",
		width: 120,
	},
	{
		label: "车辆类型",
		prop: "车辆类型",
		width: 120,
	},
	{
		label: "颜色",
		prop: "颜色",
		width: 120,
	},
	{
		label: "业主",
		prop: "业主",
		width: 120,
	},
	{
		label: "车位",
		prop: "车位",
		width: 120,
	},
	{
		label: "有效期",
		prop: "有效期",
		width: 120,
	},
	{
		label: "状态",
		prop: "状态",
		width: 120,
	},
	{
		label: "备注",
		prop: "备注",
		width: 120,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 240,
		fixed: "right",
		slot: "operation",
	},
]);

/** 表格组件 配置 */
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
	title: "业主车辆",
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
