<script lang="ts" setup>
import { ref, computed, watchEffect } from "vue";
import { useRenderIcon } from "@/components/ReIcon/src/hooks";
import ElTreeLine from "@/components/ReTreeLine";
import { IconifyIconOnline } from "@/components/ReIcon";
import { useReTreeLineIcon } from "./use-re-tree-line-icon";
import type {
	TreeNodeWithIcon,
	TreeSelectEvent,
	TreeLineIconProps,
	TreeLineIconEmits,
	TreeSearchOptions,
} from "./types";

// 组件Props
const props = withDefaults(defineProps<TreeLineIconProps>(), {
	loading: false,
	defaultExpandAll: true,
	nodeKey: "id",
	defaultProps: () => ({
		children: "children",
		label: "name",
	}),
	searchOptions: () => ({
		searchable: true,
		searchPlaceholder: "请输入名称搜索",
		searchValue: "",
	}),
});

// 组件Emits
const emit = defineEmits<TreeLineIconEmits>();

// 响应式树数据
const treeData = ref<TreeNodeWithIcon[]>(props.treeData);

// 使用组合式API
const {
	treeRef,
	searchValue,
	highlightMap,
	selectedNode,
	defaultProps,
	filterNode,
	handleNodeClick,
	getSelectedNode,
	toggleExpansion,
	searchNodes,
	resetTree,
	getFlatNodes,
	findNodeByName,
} = useReTreeLineIcon(treeData, {
	searchOptions: props.searchOptions,
	defaultExpandAll: props.defaultExpandAll,
});

// 监听props变化更新内部数据
watchEffect(() => {
	treeData.value = props.treeData;
});

// 处理节点点击
function onNodeClick(value: TreeNodeWithIcon & { $treeNodeId: string }) {
	const event = handleNodeClick(value);

	// 触发事件
	emit("node-click", event);
	emit("selection-change", event.selected ? event.node : null);
}

// 搜索配置
const searchConfig = computed(() => ({
	searchable: true,
	searchPlaceholder: "请输入名称搜索",
	...props.searchOptions,
}));

// 对外暴露方法
defineExpose({
	getSelectedNode,
	toggleExpansion,
	searchNodes,
	resetTree,
	getFlatNodes,
	findNodeByName,
});
</script>

<template>
	<div v-loading="props.loading" class="re-tree-line-icon">
		<!-- 搜索框 -->
		<div v-if="searchConfig.searchable" class="search-container">
			<el-input v-model="searchValue" :placeholder="searchConfig.searchPlaceholder" clearable>
				<template #suffix>
					<el-icon class="el-input__icon">
						<IconifyIconOnline v-show="searchValue.length === 0" icon="ri:search-line" />
					</el-icon>
				</template>
			</el-input>
		</div>

		<el-divider v-if="searchConfig.searchable" class="!my-2" />

		<!-- 树组件 -->
		<el-scrollbar class="tree-scroll-container">
			<el-tree
				ref="treeRef"
				:data="treeData"
				:node-key="props.nodeKey"
				:props="defaultProps"
				:default-expand-all="props.defaultExpandAll"
				:expand-on-click-node="false"
				:filter-node-method="filterNode"
				@node-click="onNodeClick"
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
									<!-- 动态渲染图标 -->
									<component :is="useRenderIcon(data.icon || 'ep:folder')" class="mr-2" />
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
</template>

<style lang="scss" scoped>
.re-tree-line-icon {
	height: 100%;
	display: flex;
	flex-direction: column;

	.search-container {
		flex-shrink: 0;
	}

	.tree-scroll-container {
		flex: 1;
		overflow: hidden;
	}

	:deep(.el-divider) {
		margin: 8px 0;
	}

	:deep(.el-tree) {
		--el-tree-node-hover-bg-color: transparent;
	}

	.tree-node-content {
		transition: all 0.2s ease;

		&:hover {
			background-color: var(--el-color-primary-light-9);
		}
	}
}
</style>
