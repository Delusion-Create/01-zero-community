<script lang="ts" setup>
definePage({
	meta: {
		title: "发票抬头",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 发票_列表数据 {
	编号: string;
	业主名称: string;
	发票类型: string;
	发票名头: string;
	纳税人识别号: string;
	地址: string;
	电话: string;
	开户行及账号: string;
	备注: string;
	操作: string;
}

const tableDataItem: 发票_列表数据 = {
	编号: "编号",
	业主名称: "业主名称",
	发票类型: "发票类型",
	发票名头: "发票名头",
	纳税人识别号: "纳税人识别号",
	地址: "地址",
	电话: "电话",
	开户行及账号: "开户行及账号",
	备注: "备注",
	操作: "操作",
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
		label: "发票类型",
		prop: "发票类型",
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
		label: "地址",
		prop: "地址",
		width: 120,
	},
	{
		label: "电话",
		prop: "电话",
		width: 120,
	},
	{
		label: "开户行及账号",
		prop: "开户行及账号",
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
