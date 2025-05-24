<script lang="ts" setup>
definePage({
	meta: {
		title: "小区公示",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 小区公示_列表数据 {
	头部照片: string;
	公示标题: string;
	公示类型: string;
	公示时间: string;
	发布人: string;
}

const tableDataItem: 小区公示_列表数据 = {
	头部照片: "头部照片",
	公示标题: "公示标题",
	公示类型: "公示类型",
	公示时间: "公示时间",
	发布人: "发布人",
};

/** 表格数据 */
const tableData = ref<小区公示_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "头部照片",
		prop: "头部照片",
		width: 120,
		fixed: true,
	},
	{
		label: "公示标题",
		prop: "公示标题",
		width: 120,
	},
	{
		label: "公示类型",
		prop: "公示类型",
		width: 120,
	},
	{
		label: "公示时间",
		prop: "公示时间",
		width: 120,
	},
	{
		label: "发布人",
		prop: "发布人",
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
	title: "小区公示",
	columns: columns.value,
});

function handleReSearch() {
	console.log("重新搜索");
}
</script>

<template>
	<section class="index-root">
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
