<script lang="ts" setup>
definePage({
	meta: {
		title: "物业公司",
		icon: "f7:menu",
	},
});

import { ref } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 物业公司_列表数据 {
	编号: string;
	名称: string;
	地址: string;
	管理员: string;
	电话: string;
	公司法人: string;
	成立日期: string;
	地标: string;
	创建时间: string;
	操作: string;
}

const tableDataItem: 物业公司_列表数据 = {
	编号: "编号",
	名称: "名称",
	地址: "地址",
	管理员: "管理员",
	电话: "电话",
	公司法人: "公司法人",
	成立日期: "成立日期",
	地标: "地标",
	创建时间: "创建时间",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<物业公司_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "编号",
		prop: "编号",
		width: 100,
		fixed: true,
	},
	{
		label: "名称",
		prop: "名称",
		width: 100,
	},
	{
		label: "地址",
		prop: "地址",
		width: 100,
	},
	{
		label: "管理员",
		prop: "管理员",
		width: 100,
	},
	{
		label: "电话",
		prop: "电话",
		width: 100,
	},
	{
		label: "公司法人",
		prop: "公司法人",
		width: 100,
	},
	{
		label: "成立日期",
		prop: "成立日期",
		width: 100,
	},
	{
		label: "地标",
		prop: "地标",
		width: 100,
	},
	{
		label: "创建时间",
		prop: "创建时间",
		width: 100,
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
	title: "物业公司",
	columns: columns.value,
});

async function handleReSearch() {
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
						<ElButton type="danger"> {{ transformI18n($t("common.buttons.del")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.datas.manageCommunity")) }} </ElButton>
						<ElButton type="info"> {{ transformI18n($t("common.buttons.pureLogin")) }} </ElButton>
						<ElButton type="warning"> {{ transformI18n($t("common.datas.limitLogin")) }} </ElButton>
						<ElButton type="warning"> {{ transformI18n($t("common.datas.resetPassword")) }} </ElButton>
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
