<script lang="ts" setup>
definePage({
	meta: {
		title: "产权登记",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 产权登记_列表数据 {
	房屋产权ID: string;
	房屋ID: string;
	房屋编号: string;
	姓名: string;
	联系方式: string;
	身份证号: string;
	地址: string;
	状态: string;
}

const tableDataItem: 产权登记_列表数据 = {
	房屋产权ID: "房屋产权ID",
	房屋ID: "房屋ID",
	房屋编号: "房屋编号",
	姓名: "姓名",
	联系方式: "联系方式",
	身份证号: "身份证号",
	地址: "地址",
	状态: "状态",
};

/** 表格数据 */
const tableData = ref<产权登记_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "房屋产权ID",
		prop: "房屋产权ID",
		width: 120,
		fixed: true,
	},
	{
		label: "房屋ID",
		prop: "房屋ID",
		width: 120,
	},
	{
		label: "房屋编号",
		prop: "房屋编号",
		width: 120,
	},
	{
		label: "姓名",
		prop: "姓名",
		width: 120,
	},
	{
		label: "联系方式",
		prop: "联系方式",
		width: 120,
	},
	{
		label: "身份证号",
		prop: "身份证号",
		width: 120,
	},
	{
		label: "地址",
		prop: "地址",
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
	title: "产权登记",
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
