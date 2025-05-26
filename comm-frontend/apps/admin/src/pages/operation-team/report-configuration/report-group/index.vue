<script lang="ts" setup>
definePage({
	meta: {
		title: "报表组",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 报表组_列表数据 {
	组ID: string;
	组名称: string;
	组url: string;
	描述: string;
}

const tableDataItem: 报表组_列表数据 = {
	组ID: "组ID",
	组名称: "组名称",
	组url: "组url",
	描述: "描述",
};

/** 表格数据 */
const tableData = ref<报表组_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "组ID",
		prop: "组ID",
		width: 100,
		fixed: true,
	},
	{
		label: "组名称",
		prop: "组名称",
		width: 150,
	},
	{
		label: "组url",
		prop: "组url",
		width: 200,
	},
	{
		label: "描述",
		prop: "描述",
		width: 200,
	},
	{
		label: transformI18n($t("common.table.operation")),
		minWidth: 200,
		fixed: "right",
		slot: "operation",
	},
]);

/** 表格组件配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,
	columns: columns.value,
});

/** 表格操作栏组件配置 */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "报表组信息",
	columns: columns.value,
});

interface 报表组_列表查询_VO {
	组ID?: string;
	组名称?: string;
	组url?: string;
}

/** 搜索字段初始值 */
const plusSearchModelRef: FieldValues & 报表组_列表查询_VO = {
	组ID: "",
	组名称: "",
	组url: "",
};

/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/** 表格搜索栏组件 表单配置 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	{
		label: "组ID",
		prop: "组ID",
		valueType: "input",
		placeholder: "请输入组ID",
	},
	{
		label: "组名称",
		prop: "组名称",
		valueType: "input",
		placeholder: "请输入组名称",
	},
	{
		label: "组url",
		prop: "组url",
		valueType: "input",
		placeholder: "请输入组url",
	},
]);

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

		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary"> {{ transformI18n($t("common.buttons.add")) }} </ElButton>
			</template>

			<template #default="{ size, dynamicColumns }">
				<!-- @vue-ignore -->
				<PureTable :="pureTableProps" :columns="dynamicColumns" :size="size">
					<template #operation="{ row }">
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
