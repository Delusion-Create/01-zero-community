<script lang="ts" setup>
definePage({
	meta: {
		title: "发票",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 发票_列表数据 {
	编号: string;
	发票类型: string;
	业主名称: string;
	申请人: string;
	发票名头: string;
	纳税人识别号: string;
	申请金额: string;
	发票号: string;
	发审核状态: string;
	申请时间: string;
}

const tableDataItem: 发票_列表数据 = {
	编号: "编号",
	发票类型: "发票类型",
	业主名称: "业主名称",
	申请人: "申请人",
	发票名头: "发票名头",
	纳税人识别号: "纳税人识别号",
	申请金额: "申请金额",
	发票号: "发票号",
	发审核状态: "发审核状态",
	申请时间: "申请时间",
};

/** 表格数据 */
const tableData = ref<发票_列表数据[]>(
	Array(25)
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
		label: "业主名称",
		prop: "业主名称",
		width: 120,
	},
	{
		label: "申请人",
		prop: "申请人",
		width: 120,
	},
	{
		label: "发票名头",
		prop: "发票名头",
		width: 120,
	},
	{
		label: "纳税人识别号",
		prop: "纳税人识别号",
		width: 120,
	},
	{
		label: "申请金额",
		prop: "申请金额",
		width: 120,
	},
	{
		label: "发票号",
		prop: "发票号",
		width: 120,
	},
	{
		label: "发审核状态",
		prop: "发审核状态",
		width: 120,
	},
	{
		label: "申请时间",
		prop: "申请时间",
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
	title: "发票",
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
