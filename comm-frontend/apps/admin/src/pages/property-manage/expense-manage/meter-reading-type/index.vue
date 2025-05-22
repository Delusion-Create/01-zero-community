<script lang="ts" setup>
definePage({
	meta: {
		title: "抄表类型",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";
import { transformI18n } from "@/plugins/i18n";

interface 抄表类型_列表数据 {
	名称: string;
	说明: string;
	创建时间: string;
	备注: string;
}

const tableDataItem: 抄表类型_列表数据 = {
	名称: "名称",
	说明: "说明",
	创建时间: "创建时间",
	备注: "备注",
};

/** 表格数据 */
const tableData = ref<抄表类型_列表数据[]>(
	Array(35)
		.fill(null)
		.map(() => ({ ...tableDataItem })),
);

/** 表格配置 */
const pureTableProps = ref<PureTableProps>({
	border: true,
	stripe: true,
	adaptive: true,
	highlightCurrentRow: true,
	data: tableData.value,

	columns: [
		{
			label: "名称",
			prop: "名称",
			width: 120,
			fixed: true,
		},
		{
			label: "说明",
			prop: "说明",
			width: 120,
		},
		{
			label: "创建时间",
			prop: "创建时间",
			width: 120,
		},
		{
			label: transformI18n($t("table.operation")),
			minWidth: 240,
			fixed: "right",
			slot: "operation",
		},
	],
});
</script>

<template>
	<section class="index-root">
		<h2>抄表类型</h2>
		<!-- @vue-ignore 忽略treeProps所需要的checkStrictly类型 -->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="warning"> {{ transformI18n($t("buttons.edit")) }} </ElButton>
				<ElButton type="danger"> {{ transformI18n($t("buttons.del")) }} </ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
