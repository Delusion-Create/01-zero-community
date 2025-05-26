<script lang="ts" setup>
definePage({
	meta: {
		title: "优惠申请",
		icon: "f7:menu",
	},
});

// import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 优惠申请_列表数据 {
	"房屋(楼栋-单元-房屋)": string;
	折扣ID: string;
	折扣名称: string;
	申请类型: string;
	申请人: string;
	申请电话: string;
	开始时间: string;
	结束时间: string;
	状态: string;
	创建时间: string;
	使用状态: string;
	返还类型: string;
	返还金额: string;
}

const tableDataItem: 优惠申请_列表数据 = {
	"房屋(楼栋-单元-房屋)": "房屋(楼栋-单元-房屋)",
	折扣ID: "折扣ID",
	折扣名称: "折扣名称",
	申请类型: "申请类型",
	申请人: "申请人",
	申请电话: "申请电话",
	开始时间: "开始时间",
	结束时间: "结束时间",
	状态: "状态",
	创建时间: "创建时间",
	使用状态: "使用状态",
	返还类型: "返还类型",
	返还金额: "返还金额",
};
/** 表格数据 */
const tableData = ref<优惠申请_列表数据[]>(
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
			prop: "房屋(楼栋-单元-房屋)",
			label: "房屋(楼栋-单元-房屋)",
			width: 200,
			fixed: "left",
		},
		{
			prop: "折扣ID",
			label: "折扣ID",
			width: 120,
		},
		{
			prop: "折扣名称",
			label: "折扣名称",
			width: 120,
		},
		{
			prop: "申请类型",
			label: "申请类型",
			width: 120,
		},
		{
			prop: "申请人",
			label: "申请人",
			width: 120,
		},
		{
			prop: "申请电话",
			label: "申请电话",
			width: 120,
		},
		{
			prop: "开始时间",
			label: "开始时间",
			width: 120,
		},
		{
			prop: "结束时间",
			label: "结束时间",
			width: 120,
		},
		{
			prop: "状态",
			label: "状态",
			width: 120,
		},
		{
			prop: "创建时间",
			label: "创建时间",
			width: 120,
		},
		{
			prop: "使用状态",
			label: "使用状态",
			width: 120,
		},
		{
			prop: "返还类型",
			label: "返还类型",
			width: 120,
		},
		{
			prop: "返还金额",
			label: "返还金额",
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
		<h2>优惠申请</h2>
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning">{{ transformI18n($t("common.buttons.edit")) }}</ElButton>
				<ElButton type="info">{{ transformI18n($t("common.buttons.info")) }}</ElButton>
				<ElButton type="danger">{{ transformI18n($t("common.buttons.del")) }}</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
