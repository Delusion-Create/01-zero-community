<script lang="ts" setup>
definePage({
	meta: {
		title: "组织信息",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { useRenderIcon } from "@/components/ReIcon/src/hooks";
import ElTreeLine from "@/components/ReTreeLine";
import { IconifyIconOnline } from "@/components/ReIcon";
import { ElMessage } from "element-plus";

import More2Fill from "~icons/ri/more-2-fill?width=18&height=18";
import OfficeBuilding from "~icons/ep/office-building";
import LocationCompany from "~icons/ep/add-location";
import UserFilled from "~icons/ep/user-filled";
import ExpandIcon from "@/views/system/user/svg/expand.svg?component";
import UnExpandIcon from "@/views/system/user/svg/unexpand.svg?component";

// 组织树形结构数据
interface OrganizationTreeNode {
	id: string;
	name: string;
	type: "company" | "department" | "group";
	icon?: string;
	children?: OrganizationTreeNode[];
}

const organizationTreeData = ref<OrganizationTreeNode[]>([
	{
		id: "1",
		name: "中航物业1",
		type: "company",
		icon: "ep:office-building",
		children: [
			{
				id: "1-1",
				name: "物业1外卖员部门",
				type: "department",
				icon: "ep:add-location",
				children: [],
			},
		],
	},
]);

// 树组件相关状态
const treeRef = ref();
const isExpand = ref(true);
const searchValue = ref("");
const highlightMap = ref({});
const treeLoading = ref(false);
const selectedOrgNode = ref<OrganizationTreeNode | null>(null);

const defaultProps = {
	children: "children",
	label: "name",
};

const buttonClass = computed(() => {
	return [
		"h-[20px]!",
		"text-sm!",
		"reset-margin",
		"text-(--el-text-color-regular)!",
		"dark:text-white!",
		"dark:hover:text-primary!",
	];
});

// 树节点过滤
const filterNode = (value: string, data: OrganizationTreeNode) => {
	if (!value) return true;
	return data.name.includes(value);
};

// 树节点点击事件
function nodeClick(value: OrganizationTreeNode & { $treeNodeId: string }) {
	const nodeId = value.$treeNodeId;
	highlightMap.value[nodeId] = highlightMap.value[nodeId]?.highlight
		? Object.assign({ id: nodeId }, highlightMap.value[nodeId], {
				highlight: false,
			})
		: Object.assign({ id: nodeId }, highlightMap.value[nodeId], {
				highlight: true,
			});
	Object.values(highlightMap.value).forEach((v: any) => {
		if (v.id !== nodeId) {
			v.highlight = false;
		}
	});

	// 设置选中的组织节点
	selectedOrgNode.value = highlightMap.value[nodeId]?.highlight ? value : null;

	// 根据选中的组织加载关联员工
	if (selectedOrgNode.value) {
		loadEmployeesByOrg(selectedOrgNode.value);
	}
}

// 展开/折叠所有节点
function toggleRowExpansionAll(status: boolean) {
	isExpand.value = status;
	const nodes = treeRef.value?.store._getAllNodes() || [];
	for (let i = 0; i < nodes.length; i++) {
		nodes[i].expanded = status;
	}
}

// 重置树状态
function onTreeReset() {
	highlightMap.value = {};
	searchValue.value = "";
	selectedOrgNode.value = null;
	toggleRowExpansionAll(true);
}

// 监听搜索值变化
watch(searchValue, (val) => {
	treeRef.value?.filter(val);
});

// 员工数据接口
interface Employee {
	id: string;
	name: string;
	phone: string;
	position: string;
	email: string;
	address: string;
	gender: string;
	orgId: string;
}

const employeeData = ref<Employee[]>([
	{
		id: "1",
		name: "张三",
		phone: "13800138000",
		position: "物业经理",
		email: "zhangsan@example.com",
		address: "北京市朝阳区",
		gender: "男",
		orgId: "1-1",
	},
	{
		id: "2",
		name: "李四",
		phone: "13800138001",
		position: "保安",
		email: "lisi@example.com",
		address: "北京市海淀区",
		gender: "男",
		orgId: "1-1",
	},
]);

// 表格相关配置
const columns = ref<TableColumnList>([
	{
		label: "姓名",
		prop: "name",
		width: 120,
		fixed: true,
	},
	{
		label: "手机号",
		prop: "phone",
		width: 140,
	},
	{
		label: "岗位",
		prop: "position",
		width: 120,
	},
	{
		label: "邮箱",
		prop: "email",
		width: 200,
	},
	{
		label: "地址",
		prop: "address",
		width: 200,
	},
	{
		label: "性别",
		prop: "gender",
		width: 80,
	},
	{
		label: "操作",
		minWidth: 160,
		fixed: "right",
		slot: "operation",
	},
]);

// 分页配置
const pagination = ref<PaginationProps>({
	...defaultPagination,
	pageSize: 10,
	currentPage: 1,
	total: 100,
});

// 表格配置
const pureTableProps = ref<PureTableProps>({
	...defaultPureTableProps,
	data: employeeData.value,
	columns: [],
	pagination: pagination.value,
});

// 表格操作栏配置
const pureTableBarProps = ref<PureTableBarProps>({
	title: "关联员工",
	columns: columns.value,
});

// PlusSearch 搜索表单数据接口
interface EmployeeSearchForm {
	employeeName?: string;
	phone?: string;
	position?: string;
	gender?: string;
}

/**
 * 表格搜索栏 双向绑定的变量 原本的数据
 * @description
 * 为了满足搜索栏组件的校验需求 这里需要额外拓展为索引类型
 */
const plusSearchModelRef: FieldValues & EmployeeSearchForm = {
	employeeName: "",
	phone: "",
	position: "",
	gender: "",
};

/** 表格搜索栏 重置功能用的默认数据 */
const plusSearchDefaultValues = cloneDeep(plusSearchModelRef);

/** 表格搜索栏变量 双向绑定的变量 响应式数据 */
const plusSearchModel = ref(plusSearchModelRef);

/**
 * 表格搜索栏组件 表单配置
 */
const plusSearchColumns = computed<PlusColumn[]>(() => [
	// 员工名称
	{
		label: "员工名称",
		prop: "employeeName",
		valueType: "input",
	},
	// 手机号
	{
		label: "手机号",
		prop: "phone",
		valueType: "input",
	},
	// 岗位
	{
		label: "岗位",
		prop: "position",
		valueType: "input",
	},
	// 性别
	{
		label: "性别",
		prop: "gender",
		valueType: "select",
		options: [
			{
				label: "男",
				value: "男",
			},
			{
				label: "女",
				value: "女",
			},
		],
	},
]);

/** 表格搜索栏组件 配置  */
const plusSearchProps = ref<PlusSearchProps>({
	defaultValues: plusSearchDefaultValues,
	columns: [],
	labelWidth: 100,
	labelPosition: "right",
	showNumber: 2,
});

// 根据组织加载员工
function loadEmployeesByOrg(org: OrganizationTreeNode) {
	// 这里应该调用API获取该组织下的员工
	console.log("加载组织员工:", org.name);
}

// 处理页数变化
function handlePageSizeChange(pageSize: number) {
	pagination.value.pageSize = pageSize;
}

// 处理页码变化
function handleCurrentPageChange(currentPage: number) {
	pagination.value.currentPage = currentPage;
}

// 搜索员工
function handleSearch() {
	console.log("搜索员工:", plusSearchModel.value);
}

// 重新搜索
async function handleReSearch() {
	console.log("重新搜索");
}

// 组织操作
function handleAddOrg() {
	console.log("添加组织");
}

function handleEditOrg() {
	if (!selectedOrgNode.value) {
		ElMessage.warning("请先选择一个组织");
		return;
	}
	console.log("修改组织:", selectedOrgNode.value);
}

function handleDeleteOrg() {
	if (!selectedOrgNode.value) {
		ElMessage.warning("请先选择一个组织");
		return;
	}
	console.log("删除组织:", selectedOrgNode.value);
}

// 员工操作
function handleAddEmployee() {
	console.log("关联员工");
}

function handleExportDoc() {
	console.log("导出文档");
}

function handleEditEmployee(row: Employee) {
	console.log("编辑员工:", row);
}

function handleDeleteEmployee(row: Employee) {
	console.log("删除员工:", row);
}
</script>

<template>
	<section class="org-info-container">
		<el-row :gutter="20" class="h-full">
			<!-- 左侧组织树 -->
			<el-col :span="6">
				<el-card shadow="never" class="h-full">
					<template #header>
						<div class="card-header flex items-center justify-between">
							<span class="font-medium">组织结构</span>
						</div>
					</template>

					<!-- 组织操作按钮 -->
					<div class="mb-4">
						<el-button type="primary" size="small" @click="handleAddOrg">
							<IconifyIconOnline icon="ep:plus" class="mr-1" />
							添加
						</el-button>
						<el-button type="warning" size="small" @click="handleEditOrg">
							<IconifyIconOnline icon="ep:edit" class="mr-1" />
							修改
						</el-button>
						<el-button type="danger" size="small" @click="handleDeleteOrg">
							<IconifyIconOnline icon="ep:delete" class="mr-1" />
							删除
						</el-button>
					</div>

					<div v-loading="treeLoading" class="tree-container" :style="{ minHeight: `calc(100vh - 280px)` }">
						<!-- 搜索框和操作按钮 -->
						<div class="flex items-center mb-2">
							<el-input v-model="searchValue" size="small" placeholder="请输入组织名称" clearable class="flex-1">
								<template #suffix>
									<el-icon class="el-input__icon">
										<IconifyIconOnline v-show="searchValue.length === 0" icon="ri:search-line" />
									</el-icon>
								</template>
							</el-input>
							<el-dropdown :hide-on-click="false" class="ml-2">
								<More2Fill class="w-[28px] cursor-pointer" />
								<template #dropdown>
									<el-dropdown-menu>
										<el-dropdown-item>
											<el-button
												:class="buttonClass"
												link
												type="primary"
												:icon="useRenderIcon(isExpand ? ExpandIcon : UnExpandIcon)"
												@click="toggleRowExpansionAll(!isExpand)"
											>
												{{ isExpand ? "折叠全部" : "展开全部" }}
											</el-button>
										</el-dropdown-item>
									</el-dropdown-menu>
								</template>
							</el-dropdown>
						</div>

						<el-divider class="!my-2" />

						<!-- 组织树 -->
						<el-scrollbar :height="`calc(100vh - 350px)`">
							<el-tree
								ref="treeRef"
								:data="organizationTreeData"
								node-key="id"
								size="small"
								:props="defaultProps"
								default-expand-all
								:expand-on-click-node="false"
								:filter-node-method="filterNode"
								@node-click="nodeClick"
							>
								<template #default="{ node, data }">
									<div
										:class="[
											'tree-node-content',
											'rounded-sm',
											'flex',
											'items-center',
											'select-none',
											'hover:text-primary',
											'w-full',
											'py-1',
											searchValue.trim().length > 0 && node.label.includes(searchValue) && 'text-red-500',
											highlightMap[node.id]?.highlight ? 'dark:text-primary' : '',
										]"
										:style="{
											color: highlightMap[node.id]?.highlight ? 'var(--el-color-primary)' : '',
											background: highlightMap[node.id]?.highlight ? 'var(--el-color-primary-light-7)' : 'transparent',
										}"
									>
										<el-tree-line :node="node" :showLabelLine="true">
											<template #node-label>
												<div class="flex items-center">
													<IconifyIconOnline
														:icon="
															data.type === 'company'
																? 'ep:office-building'
																: data.type === 'department'
																	? 'ep:add-location'
																	: 'ep:user-filled'
														"
														class="mr-2"
													/>
													<span class="text-sm truncate" :title="node.label">
														{{ node.label }}
													</span>
												</div>
											</template>
										</el-tree-line>
									</div>
								</template>
							</el-tree>
						</el-scrollbar>
					</div>
				</el-card>
			</el-col>

			<!-- 右侧员工管理 -->
			<el-col :span="18">
				<div class="employee-management-container">
					<!-- PlusSearch 搜索栏 -->
					<PlusSearch
						v-model="plusSearchModel"
						:="plusSearchProps"
						:columns="plusSearchColumns"
						@search="handleSearch"
					/>

					<!-- 员工表格区域 -->
					<PureTableBar :="pureTableBarProps" @refresh="handleReSearch">
						<template #buttons>
							<el-button type="info" @click="handleExportDoc">
								<IconifyIconOnline icon="ep:document" class="mr-1" />
								文档
							</el-button>
							<el-button type="primary" @click="handleAddEmployee">
								<IconifyIconOnline icon="ep:plus" class="mr-1" />
								关联员工
							</el-button>
						</template>

						<template #default="{ size, dynamicColumns }">
							<!-- @vue-ignore -->
							<PureTable
								:="pureTableProps"
								:columns="dynamicColumns"
								:size="size"
								@page-size-change="handlePageSizeChange"
								@page-current-change="handleCurrentPageChange"
							>
								<template #operation="{ row }">
									<el-button type="primary" link size="small" @click="handleEditEmployee(row)"> 编辑 </el-button>
									<el-button type="danger" link size="small" @click="handleDeleteEmployee(row)"> 删除 </el-button>
								</template>
							</PureTable>
						</template>
					</PureTableBar>
				</div>
			</el-col>
		</el-row>
	</section>
</template>

<style lang="scss" scoped>
.org-info-container {
	height: calc(100vh - 120px);

	:deep(.el-card) {
		height: 100%;

		.el-card__body {
			height: calc(100% - 60px);
			overflow: hidden;
		}
	}
}

.tree-container {
	height: 100%;
	overflow: hidden;
}

.tree-node-content {
	width: 100%;
	padding: 2px 4px;
}

:deep(.el-tree) {
	--el-tree-node-hover-bg-color: transparent;
}

:deep(.el-divider) {
	margin: 8px 0;
}

.employee-management-container {
	height: calc(100vh - 120px);
	display: flex;
	flex-direction: column;
	gap: 16px;
}
</style>
