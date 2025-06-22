<script lang="ts" setup>
definePage({
	meta: {
		title: "数据权限",
		icon: "f7:menu",
		roles: ["物业团队"],
		rank: getRouteRank("settingManage.organizeManage.dataPermission"),
	},
});

import { ref, computed } from "vue";
import { transformI18n } from "@/plugins/i18n";
import { type 组织结构数据, organizationTreeData } from "./test-data";
import UnitAuthTable from "./components/UnitAuthTable.vue";
import StaffRelationTable from "./components/StaffRelationTable.vue";

/** 左侧组织结构列表数据 */
const organizationList = ref<组织结构数据[]>([
	{ 编号: "ORG001", 名称: "A级数据权限", 层级: 1 },
	{ 编号: "ORG002", 名称: "1444", 层级: 1 },
	{ 编号: "ORG003", 名称: "test-1", 层级: 1 },
	{ 编号: "ORG004", 名称: "111", 层级: 1 },
	{ 编号: "ORG005", 名称: "111", 层级: 1 },
	{ 编号: "ORG006", 名称: "1", 层级: 1 },
	{ 编号: "ORG007", 名称: "B级权限", 层级: 1 },
	{ 编号: "ORG008", 名称: "A级权限", 层级: 1 },
]);

/** 当前选中的组织项 */
const selectedItem = ref<组织结构数据>(organizationList.value[0]);

/** 右侧动态标题 */
const rightTitle = computed(() => {
	return selectedItem.value?.名称 || "A级数据权限";
});

/** 当前激活的Tab标签页 */
const activeTab = ref("unitAuth");

/** Tab标签页配置 */
const tabPanes = [
	{ name: "unitAuth", label: "单元授权" },
	{ name: "staffRelation", label: "员工关联" },
];

/** 处理左侧列表项点击 */
function handleItemClick(item: 组织结构数据) {
	selectedItem.value = item;
	console.log("选中项:", item);
}

/** 处理Tab切换 */
function handleTabClick(tab: any) {
	console.log("切换Tab:", tab.props.name);
}
</script>

<template>
	<section class="index-root">
		<div class="data-permission-container">
			<!-- 左侧组织结构树 -->
			<div class="left-tree-panel">
				<div class="tree-header">
					<div class="tree-actions">
						<ElButton type="primary">
							{{ transformI18n($t("common.buttons.add")) }}
						</ElButton>
						<ElButton type="warning">
							{{ transformI18n($t("common.buttons.edit")) }}
						</ElButton>
						<ElButton type="danger">
							{{ transformI18n($t("common.buttons.del")) }}
						</ElButton>
					</div>
				</div>

				<div class="list-content">
					<div class="organization-list">
						<div
							v-for="item in organizationList"
							:key="item.编号"
							class="list-item"
							:class="{ active: selectedItem.编号 === item.编号 }"
							@click="handleItemClick(item)"
						>
							<span class="item-label">{{ item.名称 }}</span>
						</div>
					</div>
				</div>
			</div>

			<!-- 右侧内容区域 -->
			<div class="right-content-panel">
				<!-- 动态标题 -->
				<div class="content-header">
					<h2 class="dynamic-title">{{ rightTitle }}</h2>
				</div>

				<!-- Tab标签页 -->
				<div class="content-tabs">
					<ElTabs v-model="activeTab" type="card" @tab-click="handleTabClick">
						<ElTabPane v-for="pane in tabPanes" :key="pane.name" :label="pane.label" :name="pane.name">
							<!-- 单元授权Tab内容 -->
							<UnitAuthTable v-if="pane.name === 'unitAuth'" />

							<!-- 员工关联Tab内容 -->
							<StaffRelationTable v-if="pane.name === 'staffRelation'" />
						</ElTabPane>
					</ElTabs>
				</div>
			</div>
		</div>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
	height: 100%;

	.data-permission-container {
		display: flex;
		height: 100%;
		gap: 16px;

		.left-tree-panel {
			width: 280px;
			background: #fff;
			border-radius: 6px;
			border: 1px solid #e4e7ed;
			display: flex;
			flex-direction: column;

			.tree-header {
				padding: 16px;
				border-bottom: 1px solid #e4e7ed;

				.tree-actions {
					display: flex;
					gap: 8px;
				}
			}

			.list-content {
				flex: 1;
				padding: 16px;
				overflow: auto;

				.organization-list {
					.list-item {
						padding: 8px 12px;
						margin-bottom: 4px;
						border-radius: 4px;
						cursor: pointer;
						transition: all 0.2s;

						&:hover {
							background-color: #f5f7fa;
						}

						&.active {
							background-color: #409eff;
							color: #fff;
						}

						.item-label {
							font-size: 14px;
						}
					}
				}
			}
		}

		.right-content-panel {
			flex: 1;
			display: flex;
			flex-direction: column;

			.content-header {
				margin-bottom: 16px;

				.dynamic-title {
					font-size: 20px;
					font-weight: 600;
					color: #303133;
					margin: 0;
				}
			}

			.content-tabs {
				flex: 1;

				:deep(.el-tabs__content) {
					height: calc(100% - 40px);
					overflow: auto;
				}
			}
		}
	}
}
</style>
