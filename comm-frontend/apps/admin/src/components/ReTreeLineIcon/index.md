# ReTreeLineIcon 带图标连接线的树组件

基于 Element Plus Tree 和 ReTreeLine 封装的带图标树组件，支持连接线显示、节点图标、搜索功能等。

## 特性

- ✅ 支持连接线显示 (基于 ReTreeLine)
- ✅ 支持节点图标 (基于 iconify 字符串)
- ✅ 支持搜索功能
- ✅ 支持节点选择和高亮
- ✅ 完整的 TypeScript 支持
- ✅ 丰富的组合式 API

## 基础用法

```vue
<template>
	<ReTreeLineIcon :tree-data="treeData" @node-click="handleNodeClick" @selection-change="handleSelectionChange" />
</template>

<script setup>
import { ReTreeLineIcon } from "@/components/ReTreeLineIcon";

const treeData = [
	{
		id: "1",
		name: "根节点",
		icon: "ep:folder",
		children: [
			{
				id: "1-1",
				name: "子节点",
				icon: "ep:document",
			},
		],
	},
];

function handleNodeClick(event) {
	console.log("节点点击:", event);
}

function handleSelectionChange(node) {
	console.log("选择变化:", node);
}
</script>
```

## Props

| 属性             | 类型                 | 默认值 | 说明             |
| ---------------- | -------------------- | ------ | ---------------- |
| treeData         | TreeNodeWithIcon[]   | []     | 树数据           |
| loading          | boolean              | false  | 加载状态         |
| searchOptions    | TreeSearchOptions    | -      | 搜索配置         |
| expansionOptions | TreeExpansionOptions | -      | 展开折叠配置     |
| defaultExpandAll | boolean              | true   | 默认展开所有节点 |
| nodeKey          | string               | "id"   | 节点唯一标识字段 |

## Events

| 事件名           | 参数                     | 说明         |
| ---------------- | ------------------------ | ------------ |
| node-click       | TreeSelectEvent          | 节点点击事件 |
| selection-change | TreeNodeWithIcon \| null | 选择变化事件 |

## 暴露方法

| 方法名          | 参数    | 返回值                   | 说明             |
| --------------- | ------- | ------------------------ | ---------------- |
| getSelectedNode | -       | TreeNodeWithIcon \| null | 获取当前选中节点 |
| toggleExpansion | boolean | void                     | 控制展开状态     |
| searchNodes     | string  | void                     | 搜索节点         |
| resetTree       | -       | void                     | 重置树状态       |
| getFlatNodes    | -       | TreeNodeWithIcon[]       | 获取扁平化节点   |
| findNodeByName  | string  | TreeNodeWithIcon \| null | 根据名称查找节点 |
