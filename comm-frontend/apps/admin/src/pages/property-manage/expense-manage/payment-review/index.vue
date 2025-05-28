<script lang="ts" setup>
definePage({
	meta: {
		title: "缴费审核",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 缴费审核_列表数据 {
	房屋: string;
	费用项目: string;
	付费周期: string;
	缴费起始时间: string;
	缴费结束时间: string;
	应付金额: string;
	实付金额: string;
	操作员工: string;
	缴费时间: string;
  审核状态: string;
  审核说明: string;
  缴费备注: string;
  详情: string;
}
const tableDataItem: 取消费用_列表数据 = {
	房屋: "房屋",
	费用项目: "费用项目",
	付费周期: "付费周期",
	缴费起始时间: "缴费起始时间",
	缴费结束时间: "缴费结束时间",
	应付金额: "应付金额",
	实付金额: "实付金额",
	操作员工: "操作员工",
	缴费时间: "缴费时间",
  审核状态: "审核状态",
  审核说明: "审核说明",
  缴费备注: "缴费备注",
  详情: "详情",
};
/** 表格数据 */
const tableData = ref<缴费审核_列表数据[]>(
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
			prop: "房屋",
			label: "房屋",
			width: 120,
		},
		{
			prop: "费用项目",
			label: "费用项目",
			width: 120,
		},
		{
			prop: "付费周期",
			label: "付费周期",
			width: 120,
		}
    {
      prop: "缴费起始时间",
      label: "缴费起始时间",
      width: 120,
    },
    {
      prop: "缴费结束时间",
      label: "缴费结束时间",
      width: 120,
    },
    {
      prop: "应付金额",
      label: "应付金额",
      width: 120,
    },
    {
      prop: "实付金额",
      label: "实付金额",
      width: 120,
    },
    {
      prop: "操作员工",
      label: "操作员工",
      width: 120,
    },
    {
      prop: "缴费时间",
      label: "缴费时间",
      width: 120,
    },
    {
      prop: "审核状态",
      label: "审核状态",
      width: 120,
    },
    {
      prop: "审核说明",
      label: "审核说明",
      width: 120,
    },
    {
      prop: "缴费备注",
      label: "缴费备注",
      width: 120,
    },
    {
      prop: "详情",
      label: "详情",
      width: 120,
    },
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 240,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>缴费审核</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="default">{{ transformI18n($t("欠费缴费")) }}</ElButton>
				<ElButton type="info">{{ transformI18n($t("common.buttons.info")) }}</ElButton>
				<ElButton type="default">{{ transformI18n($t("查看费用")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
