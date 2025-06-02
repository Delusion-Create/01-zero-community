<script lang="ts" setup>
definePage({
	meta: {
		title: "业主车辆",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主车辆_列表数据 {
	车牌号: string;
	成员车辆: string;
	房屋号: string;
	车牌类型: string;
	车辆类型: string;
	颜色: string;
	业主: string;
	车位: string;
	有效期: string;
	状态: string;
	备注: string;
	操作: string;
}

const tableDataItem: 业主车辆_列表数据 = {
	车牌号: "车牌号",
	成员车辆: "成员车辆",
	房屋号: "房屋号",
	车牌类型: "车牌类型",
	车辆类型: "车辆类型",
	颜色: "颜色",
	业主: "业主",
	车位: "车位",
	有效期: "有效期",
	状态: "状态",
	备注: "备注",
	操作: "操作",
};

/** 表格数据 */
const tableData = ref<业主车辆_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "车牌号",
		prop: "车牌号",
		width: 120,
		fixed: true,
	},
	{
		label: "成员车辆",
		prop: "成员车辆",
		width: 120,
	},
	{
		label: "房屋号",
		prop: "房屋号",
		width: 120,
	},
	{
		label: "车牌类型",
		prop: "车牌类型",
		width: 120,
	},
	{
		label: "车辆类型",
		prop: "车辆类型",
		width: 120,
	},
	{
		label: "颜色",
		prop: "颜色",
		width: 120,
	},
	{
		label: "业主",
		prop: "业主",
		width: 120,
	},
	{
		label: "车位",
		prop: "车位",
		width: 120,
	},
	{
		label: "有效期",
		prop: "有效期",
		width: 120,
	},
	{
		label: "状态",
		prop: "状态",
		width: 120,
	},
	{
		label: "备注",
		prop: "备注",
		width: 120,
	},
	{
		// label: transformI18n($t("common.table.operation")),
		/** @see https://vscode.dev/github/pure-admin/pure-admin-table/blob/main/src/columns.tsx#L36 */
		headerRenderer: () => transformI18n($t("common.table.operation")),
		minWidth: 240,
		fixed: "right",
		slot: "operation",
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

/** 表格组件 配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: tableData.value,
	columns: [],
	pagination: pagination.value,
});

/** 表格操作栏组件 配置  */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "业主车辆",
	columns: columns.value,
});

interface 业主车辆_列表查询_VO {
	车牌号?: string;
	车位编号?: string;
	车位状态?: string; //必填？是否要去掉问号
	业主名称?: string;
	联系方式?: string;
	成员车牌号?: string;
}

/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 业主车辆_列表查询_VO = {
	车牌号: "",
	车位编号: "",
	车位状态: "",
	业主名称: "",
	联系方式: "",
	成员车牌号: "",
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
	// 车牌号
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.plateNumber")),
		prop: "车牌号",
		valueType: "input",
	},

	// 车位编号
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.parkingSpaceNumber")),
		prop: "车位编号",
		valueType: "input",
	},

	// 车位状态
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.parkingSpaceStatus")),
		prop: "车位状态",
		valueType: "select",
		options: [
			{
				label: "正常",
				value: "正常",
			},
			{
				label: "到期",
				value: "到期",
			},
			{
				label: "无车位",
				value: "无车位",
			},
		],
		rules: {
			required: true,
		},
	},

	// 业主名称
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.ownerName")),
		prop: "业主名称",
		valueType: "input",
	},

	// 联系方式
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.phone")),
		prop: "联系方式",
		valueType: "input",
	},
	// 成员车牌号
	{
		label: transformI18n($t("property-manage_parking-manage.owner-vehicle.memberPlateNumber")),
		prop: "成员车牌号",
		valueType: "input",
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

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
				<ElButton type="primary">
					{{ transformI18n($t("property-manage_parking-manage.owner-vehicle.carImport")) }}
				</ElButton>
				<ElButton type="primary">
					{{ transformI18n($t("property-manage_parking-manage.owner-vehicle.output")) }}
				</ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable
					:="pureTableProps"
					:columns="dynamicColumns"
					:size="size"
					@page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"
				>
					<template #operation="{ row }">
						<!-- 根据状态续租或释放 -->
						<ElButton type="info">
							{{ transformI18n($t("property-manage_parking-manage.owner-vehicle.renewLease")) }}
						</ElButton>
						<ElButton type="info">
							{{ transformI18n($t("property-manage_parking-manage.owner-vehicle.buyMonthlyCard")) }}
						</ElButton>
						<ElButton type="warning"> {{ transformI18n($t("common.buttons.edit")) }} </ElButton>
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
