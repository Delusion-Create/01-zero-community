<script lang="ts" setup>
import { ref, computed } from "vue";
import { transformI18n } from "@/plugins/i18n";
import type { AdaptiveConfig } from "@pureadmin/table";

/** 弹框显示状态 */
const visible = ref(false);

/** 选中的行数据 */
const selectedRows = ref<楼栋单元数据[]>([]);

/** 楼栋单元数据类型 */
interface 楼栋单元数据 {
	楼栋编号: string;
	单元编号: string;
}

/** 楼栋单元搜索条件 */
interface 楼栋单元搜索_VO {
	楼栋编号?: string;
	单元编号?: string;
}

/** 假数据 - 可选择的楼栋单元 */
const availableUnitsData: 楼栋单元数据[] = [
	{ 楼栋编号: "8", 单元编号: "0" },
	{ 楼栋编号: "CBZMQ", 单元编号: "0" },
	{ 楼栋编号: "CBZMQ", 单元编号: "1" },
	{ 楼栋编号: "11111111", 单元编号: "1" },
	{ 楼栋编号: "B1", 单元编号: "1" },
	{ 楼栋编号: "测试0611", 单元编号: "0" },
	{ 楼栋编号: "999999", 单元编号: "1" },
	{ 楼栋编号: "33", 单元编号: "0" },
	{ 楼栋编号: "3", 单元编号: "2" },
	{ 楼栋编号: "3", 单元编号: "1" },
];

/** 表格数据 */
const tableData = ref<楼栋单元数据[]>(availableUnitsData);

/** 表格列配置 */
const columns = ref<TableColumnList>([
	{
		type: "selection",
		width: 55,
		align: "center",
	},
	{
		label: "楼栋编号",
		prop: "楼栋编号",
		minWidth: 150,
	},
	{
		label: "单元编号",
		prop: "单元编号",
		minWidth: 150,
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

/** 撑满内容区自适应高度相关配置 */
const adaptiveConfig: AdaptiveConfig = {
	offsetBottom: 200,
	fixHeader: true,
};

/** 表格组件配置 */
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: tableData.value,
	columns: [],
	pagination: pagination.value,
	adaptive: true,
	adaptiveConfig: adaptiveConfig,
});

/** 表格搜索栏双向绑定的变量 */
const plusSearchModelRef: FieldValues & 楼栋单元搜索_VO = {
	楼栋编号: "",
	单元编号: "",
};

/** 表格搜索栏重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 */
const plusSearchModel = ref(plusSearchModelRef);

/** 表格搜索栏组件表单配置 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	{
		label: "输入楼栋编号",
		prop: "楼栋编号",
		valueType: "input",
	},
	{
		label: "输入单元编号",
		prop: "单元编号",
		valueType: "input",
	},
]);

/** 表格搜索栏组件配置 */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 0,
	labelPosition: "top",
	showNumber: 2,
});

/** 搜索功能 */
async function handleSearch() {
	console.log("搜索", plusSearchModel.value);
	// 这里可以根据搜索条件过滤数据
}

/** 重置搜索 */
async function handleReSearch() {
	plusSearchModel.value = cloneDeep(plusSearchDefaultValues);
	console.log("重置搜索");
}

/** 表格选择变化 */
function handleSelectionChange(selection: 楼栋单元数据[]) {
	selectedRows.value = selection;
	console.log("选中的数据:", selection);
}

/** 打开弹框 */
function openDialog() {
	visible.value = true;
	selectedRows.value = [];
}

/** 关闭弹框 */
function closeDialog() {
	visible.value = false;
	selectedRows.value = [];
}

/** 提交选择 */
function handleSubmit() {
	console.log("提交选中的楼栋单元:", selectedRows.value);
	// 这里可以调用父组件的回调或发送请求
	closeDialog();
}

/** 对外暴露的方法 */
defineExpose({
	openDialog,
	closeDialog,
});
</script>

<template>
	<ElDialog v-model="visible" title="楼栋单元" width="1000px" :close-on-click-modal="false" draggable>
		<div class="dialog-content">
			<!-- 搜索栏 -->
			<div class="search-section">
				<PlusSearch v-model="plusSearchModel" :="plusSearchProps" :columns="plusSearchColumns">
					<template #footer>
						<ElButton type="primary" @click="handleSearch">
							<ElIcon><Search /></ElIcon>
							查询
						</ElButton>
						<ElButton @click="handleReSearch">
							<ElIcon><Refresh /></ElIcon>
							重置
						</ElButton>
					</template>
				</PlusSearch>
			</div>

			<!-- 表格 -->
			<div class="table-section">
				<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
				<PureTable
					:="pureTableProps"
					:columns="columns"
					@page-size-change="handlePageSizeChange"
					@page-current-change="handleCurrentPageChange"
					@selection-change="handleSelectionChange"
				/>
			</div>
		</div>

		<template #footer>
			<div class="dialog-footer">
				<ElButton @click="closeDialog">取消</ElButton>
				<ElButton type="primary" @click="handleSubmit"> 提交 </ElButton>
			</div>
		</template>
	</ElDialog>
</template>

<style lang="scss" scoped>
.dialog-content {
	.search-section {
		margin-bottom: 16px;
	}

	.table-section {
		height: 400px;
	}
}

.dialog-footer {
	display: flex;
	justify-content: flex-end;
	gap: 12px;
}
</style>
