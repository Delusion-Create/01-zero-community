<script lang="ts" setup>
definePage({
	meta: {
		title: "小区信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 我的小区_列表数据 {
	小区ID: string;
	小区名称: string;
	物业公司: string;
	附近地标: string;
	城市编码: string;
	创建时间: string;
	社区编码: string;
	状态: string;
}

const tableDataItem: 我的小区_列表数据 = {
	小区ID: "小区ID",
	小区名称: "小区名称",
	物业公司: "物业公司",
	附近地标: "附近地标",
	城市编码: "城市编码",
	创建时间: "创建时间",
	社区编码: "社区编码",
	状态: "状态",
};

/** 表格数据 */
const tableData = ref<我的小区_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "小区ID",
		prop: "小区ID",
		width: 120,
		fixed: true,
	},
	{
		label: "小区名称",
		prop: "小区名称",
		width: 120,
	},
	{
		label: "物业公司",
		prop: "物业公司",
		width: 120,
	},
	{
		label: "附近地标",
		prop: "附近地标",
		width: 120,
	},
	{
		label: "城市编码",
		prop: "城市编码",
		width: 120,
	},
	{
		label: "创建时间",
		prop: "创建时间",
		width: 120,
	},
	{
		label: "社区编码",
		prop: "社区编码",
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
	title: "我的小区",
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
