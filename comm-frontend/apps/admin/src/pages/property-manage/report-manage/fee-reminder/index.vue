<script lang="ts" setup>
definePage({
	meta: {
		title: "费用提醒",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { title } from "process";
import type { TabsPaneContext } from "element-plus";

//elmentplus分页
const activeName = ref("first");

const handleClick = (tab: TabsPaneContext, event: Event) => {
	console.log(tab, event);
};

interface 报表管理_预缴费提醒 {
	费用编号: string;
	房号车辆合同: string;
	费用项: string;
	费用开始时间: string;
	距离费用开始时间: string;
}
interface 报表管理_到期提醒 {
	费用编号: string;
	房号车辆合同: string;
	费用项: string;
	费用开始时间: string;
	距离费用开始时间: string;
}

const tableDataItem1: 报表管理_预缴费提醒 = {
	费用编号: "1",
	房号车辆合同: "1-0-1",
	费用项: "物业费",
	费用开始时间: "2025-05-25 00：00：00",
	距离费用开始时间: "4",
};
const tableDataItem2: 报表管理_到期提醒 = {
	费用编号: "1",
	房号车辆合同: "1-0-1",
	费用项: "物业费",
	费用开始时间: "2025-05-25 00：00：00",
	距离费用开始时间: "4",
};

/** 表格数据 */
const tableData1 = ref<报表管理_预缴费提醒[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem1 })),
);
const tableData2 = ref<报表管理_预缴费提醒[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem1 })),
);
// 表格列配置
const columns = ref<TableColumnList>([
	{
		label: "费用编号",
		prop: "费用编号",
		width: 160,
		fixed: true,
	},
	{
		label: "房号/车辆/合同",
		prop: "房号车辆合同",
		width: 300,
	},
	{
		label: "费用项",
		prop: "费用项",
		width: 300,
	},
	{
		label: "费用开始时间",
		prop: "费用开始时间",
		width: 300,
	},
	{
		label: "距离费用开始时间(天)",
		prop: "距离费用开始时间",
		width: 180,
	},
	// {
	// 	label: transformI18n($t("table.operation")),
	// 	minWidth: 160,
	// 	fixed: "right",
	// 	slot: "operation",
	// },
]);
const columns2 = ref<TableColumnList>([
	{
		label: "费用编号",
		prop: "费用编号",
		width: 160,
		fixed: true,
	},
	{
		label: "房号/车辆/合同",
		prop: "房号车辆合同",
		width: 300,
	},
	{
		label: "费用项",
		prop: "费用项",
		width: 300,
	},
	{
		label: "费用开始时间",
		prop: "费用开始时间",
		width: 300,
	},
	{
		label: "距离费用开始时间(天)",
		prop: "距离费用开始时间",
		width: 180,
	},
]);

/** 分页配置 */
const pagination = ref<PaginationProps>({
	...defaultPagination,
	pageSize: 10,
	currentPage: 1,
	total: 1000,
});

/** 处理页数变化 */
async function handlePageSizeChange(pageSize: number) {
	pagination.value.pageSize = pageSize;
	// 做异步接口请求
}
/** 处理页码变化 即后端的 pageIndex */
async function handleCurrentPageChange(currentPage: number) {
	pagination.value.currentPage = currentPage;
	// 做异步接口请求
}

/** 表格配置 */
const pureTableProps1 = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData1.value,
	columns: [],
  pagination: pagination.value,
});
const pureTableProps2 = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData1.value,
	columns: [],
  pagination: pagination.value,
});

// 表格操作栏组件配置
const pureTableBarProps1 = ref<PureTableBarProps>({
	title: "预缴费提醒",
	columns: columns.value,
});
const pureTableBarProps2 = ref<PureTableBarProps>({
	title: "到期提醒",
	columns: columns.value,
});

interface 报表管理_费用提醒_VO {
	房屋编号合同名称?: string;
	业主名称?: string;
	业主手机号?: string;
	费用项?: string;
	小区?: string;
}
/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 报表管理_费用提醒_VO = {
	房屋编号合同名称: "",
	业主名称: "",
	业主手机号: "",
	费用项: "",
	小区: "",
};

/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/**
 * 表格搜索栏组件 表单配置
 * @see https://github.com/plus-pro-components/plus-pro-components/issues/184
 */

const plusSearchColumns = computed<PlusColumn[]>(() => [
	//房屋编号/合同名称
	{
		label: transformI18n($t("propertyManage_reportManage.report.employerName")),
		prop: "房屋编号合同名称",
		valueType: "input",
	},
	//业主名称
	{
		label: transformI18n($t("propertyManage_reportManage.report.employerName")),
		prop: "业主名称",
		valueType: "input",
	},
	//房屋手机号
	{
		label: transformI18n($t("propertyManage_reportManage.report.employerPhone")),
		prop: "业主手机号",
		valueType: "input",
	},
	//费用项
	{
		label: transformI18n($t("propertyManage_reportManage.report.paymentItem")),
		prop: "费用项",
		valueType: "select",
		options: [
			{
				label: "物业费",
				value: "物业费",
			},
			{
				label: "押金",
				value: "押金",
			},
			{
				label: "停车费",
				value: "停车费",
			},
			{
				label: "煤气费",
				value: "煤气费",
			},
			{
				label: "服务费",
				value: "服务费",
			},
			{
				label: "其他",
				value: "其他",
			},
			{
				label: "水费",
				value: "水费",
			},
			{
				label: "电费",
				value: "电费",
			},
			{
				label: "公摊费",
				value: "公摊费",
			},
			{
				label: "系统费用",
				value: "系统费用",
			},
			{
				label: "租金",
				value: "租金",
			},
		],
	},
	//小区
	{
		label: transformI18n($t("propertyManage_reportManage.report.cell")),
		prop: "小区",
		valueType: "select",
		options: [
			{
				label: "小区1",
				value: "小区1",
			},
			{
				label: "小区2",
				value: "小区2",
			},
			{
				label: "小区3",
				value: "小区3",
			},
		],
	},
]);

/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 3,
});

async function handleReSearch() {
	console.log("重新搜索");
}
async function handleSearch() {
	console.log("搜索");
}
</script>

<template>
	<section class="index-root">
		<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" />

		<!-- {{ plusSearchModel }} -->

		<el-tabs v-model="activeName" class="demo-tabs" @tab-click="handleClick">
			<el-tab-pane label="预缴费提醒" name="first">
				<PureTableBar :="pureTableBarProps1" @refresh="handleReSearch">
            <template #buttons>
              <ElButton type="primary"> {{ transformI18n($t("propertyManage_reportManage.report.derived")) }} </ElButton>
            </template>

            <template #default="{ size, dynamicColumns }">
              <!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
              <PureTable :="pureTableProps1" :columns="dynamicColumns" :size="size" @page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"/>
            </template>
          </PureTableBar>
        </el-tab-pane>
			<el-tab-pane label="到期提醒" name="second">
        <PureTableBar :="pureTableBarProps2" @refresh="handleReSearch">
            <template #buttons>
              <ElButton type="primary"> {{ transformI18n($t("propertyManage_reportManage.report.derived")) }} </ElButton>
            </template>

            <template #default="{ size, dynamicColumns }">
              <!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
              <PureTable :="pureTableProps2" :columns="dynamicColumns" :size="size" @page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"/>
            </template>
          </PureTableBar>
      </el-tab-pane>
		</el-tabs>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
// elementplus分页
.index-root .demo-tabs > .el-tabs__content {
	padding: 32px;
	color: #6b778c;
	font-size: 32px;
	font-weight: 600;
}
</style>
