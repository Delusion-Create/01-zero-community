<script lang="ts" setup>
definePage({
	meta: {
		title: "工单池",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 工单池_列表数据 {
	工单编码: string;
	位置: string;
	报修类型: string;
	维修类型: string;
	报修人: string;
	联系方式: string;
	预约开始结束时间: string;
	提交时间: string;
	提单时长: string;
	完成时间: string;
	状态: string;
	违规说明: string;
	备注: string;
}

const tableDataItem: 工单池_列表数据 = {
	工单编码: "工单编码",
	位置: "位置",
	报修类型: "报修类型",
	维修类型: "维修类型",
	报修人: "报修人",
	联系方式: "联系方式",
	预约开始结束时间: "预约开始结束时间",
	提交时间: "提交时间",
	提单时长: "提单时长",
	完成时间: "完成时间",
	状态: "状态",
	违规说明: "违规说明",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<工单池_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "工单编码",
		prop: "工单编码",
		width: 120,
		fixed: true,
	},
	{
		label: "位置",
		prop: "位置",
		width: 120,
	},
	{
		label: "报修类型",
		prop: "报修类型",
		width: 120,
	},
	{
		label: "维修类型",
		prop: "维修类型",
		width: 120,
	},
	{
		label: "报修人",
		prop: "报修人",
		width: 120,
	},
	{
		label: "联系方式",
		prop: "联系方式",
		width: 120,
	},
	{
		label: "预约开始结束时间",
		prop: "预约开始结束时间",
		width: 120,
	},
	{
		label: "提交时间",
		prop: "提交时间",
		width: 120,
	},
	{
		label: "提单时长",
		prop: "提单时长",
		width: 120,
	},
	{
		label: "完成时间",
		prop: "完成时间",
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
	title: "工单池",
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
			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
						<ElButton type="default"> {{ transformI18n($t("propertyManage_repairsManage.repairs.order")) }} </ElButton>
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
