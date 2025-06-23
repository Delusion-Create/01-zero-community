<script lang="ts" setup>
import { ref } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { type 单元授权_列表数据, unitAuthTableData } from "../../test-data";
import UnitAuthDialog from "./dialog.vue";

/** 表格数据 */
const tableData = ref<单元授权_列表数据[]>(unitAuthTableData);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		label: "楼栋",
		prop: "楼栋",
		minWidth: 200,
	},
	{
		label: "单元",
		prop: "单元",
		minWidth: 200,
	},
	{
		headerRenderer: () => transformI18n($t("common.table.operation")),
		width: 90,
		fixed: "right",
		slot: "operation",
	},
]);

/** 分页配置 */
const pagination = ref<PaginationProps>({
	...defaultPagination,
	pageSize: 10,
	currentPage: 1,
	total: tableData.value.length,
});

/** 处理页数变化 */
async function handlePageSizeChange(pageSize: number) {
	pagination.value.pageSize = pageSize;
}

/** 处理页码变化 */
async function handleCurrentPageChange(currentPage: number) {
	pagination.value.currentPage = currentPage;
}

/** 表格组件配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: tableData.value,
	columns: [],
	pagination: pagination.value,
});

/** 表格操作栏组件配置 */
const pureTableBarProps = ref<PureTableBarProps>({
	title: "单元授权",
	columns: columns.value,
});

async function handleReSearch() {
	console.log("重新搜索");
}

/** 弹框组件实例 */
const unitAuthDialogRef = ref<InstanceType<typeof UnitAuthDialog> | null>(null);

/** 打开关联单元弹框 */
function openUnitAuthDialog() {
	unitAuthDialogRef.value?.openDialog();
}

/** 删除操作 */
function handleDelete(row: 单元授权_列表数据) {
	console.log("删除单元授权", row);
}
</script>

<template>
	<section class="unit-auth-table-root">
		<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
			<template #buttons>
				<ElButton type="primary" @click="openUnitAuthDialog"> 关联单元 </ElButton>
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
						<ElButton type="danger" @click="handleDelete(row)"> 删除 </ElButton>
					</template>
				</PureTable>
			</template>
		</PureTableBar>

		<!-- 关联单元弹框 -->
		<UnitAuthDialog ref="unitAuthDialogRef" />
	</section>
</template>

<style lang="scss" scoped>
.unit-auth-table-root {
}
</style>
