<script lang="ts" setup>
definePage({
	meta: {
		title: "业主信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主信息_列表数据 {
	业主ID: string;
	业主人脸: string;
	姓名: string;
	性别: string;
	身份证: string;
	联系方式: string;
	家庭住址: string;
	房屋数: string;
	业主成员: string;
	车辆数: string;
	投诉: string;
	报修: string;
	欠费: string;
	备注: string;
}

const tableDataItem: 业主信息_列表数据 = {
	业主ID: "业主ID",
	业主人脸: "业主人脸",
	姓名: "姓名",
	性别: "性别",
	身份证: "身份证",
	联系方式: "联系方式",
	家庭住址: "家庭住址",
	房屋数: "房屋数",
	业主成员: "业主成员",
	车辆数: "车辆数",
	投诉: "投诉",
	报修: "报修",
	欠费: "欠费",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<业主信息_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "业主ID",
		prop: "业主ID",
		width: 120,
		fixed: true,
	},
	{
		label: "业主人脸",
		prop: "业主人脸",
		width: 120,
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
		label: "身份证",
		prop: "身份证",
		width: 120,
	},
	{
		label: "家庭住址",
		prop: "家庭住址",
		width: 120,
	},
	{
		label: "房屋数",
		prop: "房屋数",
		width: 120,
	},
	{
		label: "业主成员",
		prop: "业主成员",
		width: 120,
	},
	{
		label: "车辆数",
		prop: "车辆数",
		width: 120,
	},
	{
		label: "投诉",
		prop: "投诉",
		width: 120,
	},
	{
		label: "报修",
		prop: "报修",
		width: 120,
	},
	{
		label: "欠费",
		prop: "欠费",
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
	title: "业主信息",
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
