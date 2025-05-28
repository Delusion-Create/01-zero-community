<script lang="ts" setup>
definePage({
	meta: {
		title: "业主信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 业主信息_列表数据 {
	业主人脸: string; // 人脸
	客户名称: string;
	人员类型: string;
	人员角色: string;
	性别: string;
	证件号: string;
	联系手机: string;
	备用手机: string;
	地址: string;
	房屋数: string;
	业主成员: string;
	车辆数: string;
	欠费: string;
	门禁钥匙: string;
	备注: string;
}

const tableDataItem: 业主信息_列表数据 = {
	业主人脸: "业主人脸",
	客户名称: "客户名称",
	人员类型: "人员类型",
	人员角色: "人员角色",
	性别: "性别",
	证件号: "证件号",
	联系手机: "联系手机",
	备用手机: "备用手机",
	地址: "地址",
	房屋数: "房屋数",
	业主成员: "业主成员",
	车辆数: "车辆数",
	欠费: "欠费",
	门禁钥匙: "门禁钥匙",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<业主信息_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{ label: "业主人脸", prop: "业主人脸", width: 120, fixed: true },
	{ label: "客户名称", prop: "客户名称", width: 120 },
	{ label: "人员类型", prop: "人员类型", width: 120 },
	{ label: "人员角色", prop: "人员角色", width: 120 },
	{ label: "性别", prop: "性别", width: 80 },
	{ label: "证件号", prop: "证件号", width: 160 },
	{ label: "联系手机", prop: "联系手机", width: 120 },
	{ label: "备用手机", prop: "备用手机", width: 120 },
	{ label: "地址", prop: "地址", width: 180 },
	{ label: "房屋数", prop: "房屋数", width: 80 },
	{ label: "业主成员", prop: "业主成员", width: 100 },
	{ label: "车辆数", prop: "车辆数", width: 80 },
	{ label: "欠费", prop: "欠费", width: 100 },
	{ label: "门禁钥匙", prop: "门禁钥匙", width: 100 },
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 180,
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
	title: "业主信息",
	columns: columns.value,
});

interface 业主信息_列表查询_VO {
	房屋编号?: string;
	联系人?: string;
	联系电话?: string;
	房屋状态?: string;
	延期状态?: string;
	装修时间?: string;
	装修申请开始时间?: string;
	装修申请结束时间?: string;
	装修时间范围?: [string, string];
}

/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & 业主信息_列表查询_VO = {
	房屋编号: "",
	联系人: "",
	联系电话: "",
	房屋状态: "",
	延期状态: "",
	装修时间: "",
	装修申请开始时间: "",
	装修申请结束时间: "",
	装修时间范围: ["", ""],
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
	// 房屋编号
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.houseNumber")),
		prop: "房屋编号",
		valueType: "input",
	},

	// 联系人
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.contacts")),
		prop: "联系人",
		valueType: "input",
	},

	// 联系电话
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.phone")),
		prop: "联系电话",
		valueType: "input",
	},

	// 房屋状态
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.houseState")),
		prop: "房屋状态",
		valueType: "select",
		options: [
			{
				label: "待审核",
				value: "待审核",
			},
			{
				label: "审核不通过",
				value: "审核不通过",
			},
			{
				label: "装修中",
				value: "装修中",
			},
			{
				label: "待验收",
				value: "待验收",
			},
			{
				label: "验收成功",
				value: "验收成功",
			},
			{
				label: "验收失败",
				value: "验收失败",
			},
		],
	},

	// 延期状态
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.deferredStatus")),
		prop: "延期状态",
		valueType: "select",
		options: [
			{
				label: "是",
				value: "是",
			},
			{
				label: "否",
				value: "否",
			},
		],
	},

	// 装修时间
	{
		label: transformI18n($t("propertyManage_communityManage.house-decoration.renovationTime")),
		prop: "装修时间",
		valueType: "date-picker",
		fieldProps: {
			type: "datetime",
			valueFormat: "YYYY-MM-DD HH:mm:ss",
			format: "YYYY-MM-DD HH:mm:ss",
		},
	},

	{
		label: "装修时间范围",
		prop: "装修时间范围",
		valueType: "date-picker",
		fieldProps: {
			type: "daterange",
			valueFormat: "YYYY-MM-DD",
			format: "YYYY-MM-DD",
			onChange(value: string[] | null) {
				plusSearchModel.value.装修申请开始时间 = value?.[0] ?? "";
				plusSearchModel.value.装修申请结束时间 = value?.[1] ?? "";
			},
			onClear() {
				plusSearchModel.value.装修申请开始时间 = "";
				plusSearchModel.value.装修申请结束时间 = "";
			},
		},
	},

	// 装修申请开始时间
	// {
	// 	label: transformI18n($t("propertyManage_communityManage.house-decoration.startTimeForDecorationApplication")),
	// 	prop: "装修申请开始时间",
	// 	valueType: "date-picker",
	// 	fieldProps: {
	// 		type: "date",
	// 		valueFormat: "YYYY-MM-DD",
	// 		format: "YYYY-MM-DD",
	// 	},
	// },

	// 装修申请结束时间
	// {
	// 	label: transformI18n($t("propertyManage_communityManage.house-decoration.endTimeForDecorationApplication")),
	// 	prop: "装修申请结束时间",
	// 	valueType: "date-picker",
	// 	fieldProps: {
	// 		type: "date",
	// 		valueFormat: "YYYY-MM-DD",
	// 		format: "YYYY-MM-DD",
	// 	},
	// },
]);

/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 140,
	labelPosition: "right",
	showNumber: 3,
});

function handleReSearch() {
	console.log("重新搜索");
}
async function handleSearch() {
	console.log("搜索");
}
</script>

<template>
	<section class="index-root">
		<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns" @search="handleSearch" />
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

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
						<ElButton type="default">
							{{ transformI18n($t("propertyManage_housePropertyManage.houses.account")) }}
						</ElButton>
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
