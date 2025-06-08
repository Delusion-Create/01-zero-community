import { ref, computed, watch, getCurrentInstance, type Ref } from "vue";
import type {
	TreeNodeWithIcon,
	TreeSelectEvent,
	TreeSearchOptions,
	TreeExpansionOptions,
	HighlightMap,
	TreeExposedMethods,
} from "./types";

/**
 * ReTreeLineIcon 组合式API函数
 * 封装树组件的核心逻辑和状态管理
 */
export function useReTreeLineIcon(
	treeData: Ref<TreeNodeWithIcon[]>,
	options?: {
		searchOptions?: TreeSearchOptions;
		expansionOptions?: TreeExpansionOptions;
		defaultExpandAll?: boolean;
	},
) {
	const { proxy } = getCurrentInstance();

	// 树组件引用
	const treeRef = ref();

	// 搜索相关状态
	const searchValue = ref(options?.searchOptions?.searchValue || "");

	// 展开状态
	const isExpand = ref(options?.defaultExpandAll ?? true);

	// 节点高亮映射
	const highlightMap = ref<HighlightMap>({});

	// 当前选中的节点
	const selectedNode = ref<TreeNodeWithIcon | null>(null);

	// 默认属性配置
	const defaultProps = {
		children: "children",
		label: "name",
	};

	/**
	 * 树节点过滤函数
	 */
	const filterNode = (value: string, data: TreeNodeWithIcon) => {
		if (!value) return true;
		return data.name.includes(value);
	};

	/**
	 * 节点点击事件处理
	 */
	function handleNodeClick(value: TreeNodeWithIcon & { $treeNodeId: string }) {
		const nodeId = value.$treeNodeId;

		// 更新高亮状态
		highlightMap.value[nodeId] = highlightMap.value[nodeId]?.highlight
			? Object.assign({ id: nodeId }, highlightMap.value[nodeId], {
					highlight: false,
				})
			: Object.assign({ id: nodeId }, highlightMap.value[nodeId], {
					highlight: true,
				});

		// 清除其他节点的高亮状态
		Object.values(highlightMap.value).forEach((v: any) => {
			if (v.id !== nodeId) {
				v.highlight = false;
			}
		});

		// 设置选中的节点
		selectedNode.value = highlightMap.value[nodeId]?.highlight ? value : null;

		return {
			node: value,
			selected: highlightMap.value[nodeId]?.highlight || false,
			$treeNodeId: nodeId,
		} as TreeSelectEvent;
	}

	/**
	 * 展开/折叠所有节点
	 */
	function toggleRowExpansionAll(status: boolean) {
		isExpand.value = status;
		const nodes = treeRef.value?.store._getAllNodes() || [];
		for (let i = 0; i < nodes.length; i++) {
			nodes[i].expanded = status;
		}
	}

	/**
	 * 重置树状态
	 */
	function resetTree() {
		highlightMap.value = {};
		searchValue.value = "";
		selectedNode.value = null;
		toggleRowExpansionAll(true);
	}

	/**
	 * 搜索节点
	 */
	function searchNodes(keyword: string) {
		searchValue.value = keyword;
		treeRef.value?.filter(keyword);
	}

	/**
	 * 获取当前选中的节点
	 */
	function getSelectedNode(): TreeNodeWithIcon | null {
		return selectedNode.value;
	}

	/**
	 * 扁平化树数据
	 */
	function getFlatNodes(): TreeNodeWithIcon[] {
		const flatNodes: TreeNodeWithIcon[] = [];

		function traverse(nodes: TreeNodeWithIcon[]) {
			nodes.forEach((node) => {
				flatNodes.push(node);
				if (node.children && node.children.length > 0) {
					traverse(node.children);
				}
			});
		}

		traverse(treeData.value);
		return flatNodes;
	}

	/**
	 * 根据名称查找节点
	 */
	function findNodeByName(name: string): TreeNodeWithIcon | null {
		const flatNodes = getFlatNodes();
		return flatNodes.find((node) => node.name === name) || null;
	}

	/**
	 * 遍历并设置树的全部节点
	 */
	function traverseAllNodes(callback: (node: TreeNodeWithIcon) => void) {
		function traverse(nodes: TreeNodeWithIcon[]) {
			nodes.forEach((node) => {
				callback(node);
				if (node.children && node.children.length > 0) {
					traverse(node.children);
				}
			});
		}

		traverse(treeData.value);
	}

	// 监听搜索值变化
	watch(searchValue, (val) => {
		treeRef.value?.filter(val);
	});

	// 对外暴露的方法
	const exposedMethods: TreeExposedMethods = {
		getSelectedNode,
		toggleExpansion: toggleRowExpansionAll,
		searchNodes,
		resetTree,
		getFlatNodes,
		findNodeByName,
	};

	return {
		// 响应式状态
		treeRef,
		searchValue,
		isExpand,
		highlightMap,
		selectedNode,
		defaultProps,

		// 计算属性

		// 方法
		filterNode,
		handleNodeClick,
		toggleRowExpansionAll,
		resetTree,
		searchNodes,
		getSelectedNode,
		getFlatNodes,
		findNodeByName,
		traverseAllNodes,

		// 别名方法（保持API一致性）
		toggleExpansion: toggleRowExpansionAll,

		// 对外暴露的方法
		...exposedMethods,
	};
}
