<script lang="ts" setup>
definePage({
	meta: {
		title: "停车场管理",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 车位信息_列表数据 {
	停车场ID: string;
	停车场编号: string;
	停车场类型: string;
	车位类型: string;
	外部编码: string;
	备注: string;
	创建时间: string;
	操作: string;
}

const tableDataItem: 车位信息_列表数据 = {
	停车场ID: "停车场ID",
	停车场编号: "停车场编号",
	停车场类型: "停车场类型",
	车位类型: "车位类型",
	外部编码: "外部编码",
	备注: "备注",
	创建时间: "创建时间",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<车位信息_列表数据[]>(
	Array(25)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "停车场ID",
		prop: "停车场ID",
		width: 120,
		fixed: true,
	},
	{
		label: "停车场编号",
		prop: "停车场编号",
		width: 120,
	},
	{
		label: "停车场类型",
		prop: "停车场类型",
		width: 120,
	},
	{
		label: "外部编码",
		prop: "外部编码",
		width: 120,
	},
	{
		label: "备注",
		prop: "备注",
		width: 120,
	},
	{
		label: "创建时间",
		prop: "创建时间",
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
	title: "停车场管理",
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
