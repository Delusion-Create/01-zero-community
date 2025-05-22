<script lang="ts" setup>
definePage({
	meta: {
		title: "房屋装修",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 房屋装修_列表数据 {
	房屋: string;
	联系人: string;
	联系电话: string;
	装修时间: string;
	申请时间: string;
	装修单位: string;
	负责人电话: string;
	状态: string;
	是否延期: string;
	延期时间: string;
	是否违规: string;
	违规说明: string;
	备注: string;
}

const tableDataItem: 房屋装修_列表数据 = {
	房屋: "房屋",
	联系人: "联系人",
	联系电话: "联系电话",
	装修时间: "装修时间",
	申请时间: "申请时间",
	装修单位: "装修单位",
	负责人电话: "负责人电话",
	状态: "状态",
	是否延期: "是否延期",
	延期时间: "延期时间",
	是否违规: "是否违规",
	违规说明: "违规说明",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<房屋装修_列表数据[]>(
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
			label: "房屋",
			prop: "房屋",
			width: 120,
			fixed: true,
		},
		{
			label: "联系人",
			prop: "联系人",
			width: 120,
		},
		{
			label: "联系电话",
			prop: "联系电话",
			width: 120,
		},
		{
			label: "装修时间",
			prop: "装修时间",
			width: 120,
		},
		{
			label: "申请时间",
			prop: "申请时间",
			width: 120,
		},
		{
			label: "装修单位",
			prop: "装修单位",
			width: 120,
		},
		{
			label: "负责人电话",
			prop: "负责人电话",
			width: 120,
		},
		{
			label: "状态",
			prop: "状态",
			width: 120,
		},
		{
			label: "是否延期",
			prop: "是否延期",
			width: 120,
		},
		{
			label: "延期时间",
			prop: "延期时间",
			width: 120,
		},
		{
			label: "是否违规",
			prop: "是否违规",
			width: 120,
		},
		{
			label: "违规说明",
			prop: "违规说明",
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
		<h2>房屋装修</h2>

		<!-- <PureTableBar></PureTableBar> -->
		<PlusSearch></PlusSearch>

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
				<ElButton type="info"> {{ transformI18n($t("buttons.info")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
