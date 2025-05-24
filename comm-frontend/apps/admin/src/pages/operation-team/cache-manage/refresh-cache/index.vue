<script lang="ts" setup>
definePage({
	meta: {
		title: "刷新缓存",
		icon: "f7:menu",
		showParent: true,
	},
});
import { transformI18n } from "@/plugins/i18n";

interface 刷新缓存_缓存数据 {
	缓存ID: string;
	缓存编码: string;
	名称: string;
}

const tableDataItem: 刷新缓存_缓存数据 = {
	缓存ID: "缓存ID",
	缓存编码: "缓存编码",
	名称: "名称",
};

/** 表格数据 */
const tableData = ref<刷新缓存_缓存数据[]>(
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
			label: "缓存ID",
			prop: "缓存ID",
			width: 120,
			fixed: true,
		},
		{
			label: "缓存编码",
			prop: "缓存编码",
			width: 150,
		},
		{
			label: "名称",
			prop: "名称",
			width: 150,
		},
		{
			label: transformI18n($t("common.table.operation")),
			minWidth: 120,
			fixed: "right",
			slot: "operation",
		},
	],
});

// 删除缓存处理函数
const handleClearCache = (row) => {
	// 实现删除缓存的逻辑
	console.log("清除缓存:", row);
};
</script>

<template>
	<section class="index-root">
		<h2>缓存信息</h2>
		<!-- @vue-ignore-->
		<PureTable :="pureTableProps">
			<template #operation="{ row }">
				<ElButton type="danger" @click="handleClearCache(row)">删除缓存</ElButton>
			</template>
		</PureTable>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
