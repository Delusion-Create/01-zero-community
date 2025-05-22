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

/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,

	columns: [
		{
			label: "编号",
			prop: "编号",
			width: 120,
			fixed: true,
		},
		{
			label: "名称",
			prop: "名称",
			width: 120,
		},
		{
			label: "地址",
			prop: "地址",
			width: 120,
		},
		{
			label: "管理员",
			prop: "管理员",
			width: 120,
		},
		{
			label: "电话",
			prop: "电话",
			width: 120,
		},
		{
			label: "公司法人",
			prop: "公司法人",
			width: 120,
		},
		{
			label: "成立日期",
			prop: "成立日期",
			width: 120,
		},
		{
			label: "地标",
			prop: "地标",
			width: 120,
		},
		{
			label: "创建时间",
			prop: "创建时间",
			width: 120,
		},
		{
			label: transformI18n($t("table.operation")),
			minWidth: 240,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>物业公司</h2>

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

		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("buttons.edit")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.manageCommunity")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.pureLogin")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.limitLogin")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.resetPassword")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
