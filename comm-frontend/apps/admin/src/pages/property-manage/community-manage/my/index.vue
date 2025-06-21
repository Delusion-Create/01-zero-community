<script lang="ts" setup>
definePage({
	meta: {
		title: "我的小区",
		icon: "f7:menu",
		roles: ["物业团队"],
		rank: getRouteRank("propertyManage.communityManage.my"),
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 我的小区_列表数据 {
	省份: string;
	市州: string;
	区县: string;
	小区名称: string;
	小区编码: string;
	客服电话: string;
	面积: string;
	开始时间: string;
	结束时间: string;
	状态: string;
}

const tableDataItem: 我的小区_列表数据 = {
	省份: "省份",
	市州: "市州",
	区县: "区县",
	小区名称: "小区名称",
	小区编码: "小区编码",
	客服电话: "客服电话",
	面积: "面积",
	开始时间: "开始时间",
	结束时间: "结束时间",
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
		label: "省份",
		prop: "省份",
		width: 120,
		fixed: true,
	},
	{
		label: "市州",
		prop: "市州",
		width: 120,
	},
	{
		label: "区县",
		prop: "区县",
		width: 120,
	},
	{
		label: "小区名称",
		prop: "小区名称",
		width: 120,
	},
	{
		label: "小区编码",
		prop: "小区编码",
		width: 120,
	},
	{
		label: "客服电话",
		prop: "客服电话",
		width: 120,
	},
	{
		label: "面积",
		prop: "面积",
		width: 120,
	},
	{
		label: "开始时间",
		prop: "开始时间",
		width: 120,
	},
	{
		label: "结束时间",
		prop: "结束时间",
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
	...defaultPureTableProps,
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
