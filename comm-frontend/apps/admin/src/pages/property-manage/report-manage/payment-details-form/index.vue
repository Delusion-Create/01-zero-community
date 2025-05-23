<script lang="ts" setup>
definePage({
	meta: {
		title: "缴费明细表",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表管理_缴费明细表 {
	订单号: string;
	房号业主: string;
	费用类型费用项: string;
	费用状态: string;
	支付方式: string;
	缴费时间: string;
	收银员: string;
	应缴应收金额: string;
	实收金额: string;
	账户抵扣: string;
	优惠减免金额: string;
	赠送金额: string;
	滞纳金: string;
	面积: string;
	车位: string;
	说明: string;
}

const tableDataItem: 报表管理_缴费明细表 = {
	订单号: "102025052218564682",
	房号业主: "001-1-2905/林先生",
	费用类型费用项: "物业费>物业费520",
	费用状态: "正常",
	支付方式: "现金",
	缴费时间: "2025-05-25~2025-06-24",
	收银员: "wuxw",
	应缴应收金额: "500.00/500.00",
	实收金额: "500.00",
	账户抵扣: "0.00",
	优惠减免金额: "0.00/0.00",
	赠送金额: "0.00",
	滞纳金: "0.00",
	面积: "111.00",
	车位: "",
	说明: "",
};

/** 表格数据 */
const tableData = ref<报表管理_缴费明细表[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);
const columns = ref<TableColumnList>([
	{
		label: "订单号",
		prop: "订单号",
		width: 180,
		fixed: true,
	},
	{
		label: "房号/业主",
		prop: "房号业主",
		width: 120,
	},
	{
		label: "费用项目>费用项",
		prop: "费用类型费用项",
		width: 160,
	},
	{
		label: "费用状态",
		prop: "费用状态",
		width: 60,
	},
	{
		label: "支付方式",
		prop: "支付方式",
		width: 60,
	},
	{
		label: "缴费时间",
		prop: "缴费时间",
		width: 180,
	},
	{
		label: "收银员",
		prop: "收银员",
		width: 80,
	},
	{
		label: "应缴/应收金额(元)",
		prop: "应缴应收金额",
		width: 120,
	},
	{
		label: "实收金额(元)",
		prop: "实收金额",
		width: 120,
	},
	{
		label: "账户抵扣(元)",
		prop: "账户抵扣",
		width: 120,
	},
	{
		label: "优惠减免金额",
		prop: "优惠减免金额",
		width: 120,
	},
	{
		label: "赠送金额(元)",
		prop: "赠送金额",
		width: 120,
	},
	{
		label: "滞纳金(元)",
		prop: "滞纳金",
		width: 120,
	},
	{
		label: "面积",
		prop: "面积",
		width: 120,
	},
	{
		label: "车位",
		prop: "车位",
		width: 120,
	},
	{
		label: "说明",
		prop: "说明",
		width: 120,
	},
	// {
	// 	label: transformI18n($t("table.operation")),
	// 	minWidth: 240,
	// 	fixed: "right",
	// 	slot: "operation",
	// },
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

// 表格操作栏组件配置
const pureTableBarProps = ref<PureTableBarProps>({
	title: "缴费明细表",
	columns: columns.value,
});

async function handleReSearch() {
	console.log("重新搜索");
}
</script>

<template>
	<section class="index-root">
		<!-- <PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" /> -->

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
