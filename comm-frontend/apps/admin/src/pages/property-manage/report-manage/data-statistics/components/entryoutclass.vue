<template>
	<h1>出入类统计</h1>
	<div class="statistics-panel">
		<div v-for="(item, index) in statistics" :key="index" class="stat-item">
			<div class="title">{{ item.title }}</div>
			<div class="value">{{ item.value }}</div>
		</div>
	</div>
</template>

<script lang="ts" setup>
import { ref } from "vue";

const statistics = ref([
	{ title: "进场车辆数", value: "0" },
	{ title: "出场车辆数", value: "0" },
	{ title: "进场人员数", value: "0" },
	{ title: "人脸同步数", value: "3" },
	{ title: "采购入库数", value: "1000" },
	{ title: "领用出库数", value: "30" },
	{ title: "采购入库金额", value: "12000" },
	{ title: "完成巡检", value: "200" },
	{ title: "调拨数量", value: "26" },
	{ title: "房屋装修数", value: "1" },
	{ title: "物品放行", value: "0" },
	{ title: "交房数量", value: "2" },
	{ title: "退房数量", value: "0" },
	{ title: "业主绑定", value: "0" },
	{ title: "未考勤数", value: "0" },
]);
</script>

<style scoped>
.statistics-panel {
	display: grid;
	grid-template-columns: repeat(3, 1fr);
	gap: 10px;
}

.stat-item {
	border: 1px solid #00a0e9;
	padding: 10px;
	text-align: center;
	border-radius: 4px;
}

.title {
	font-weight: bold;
	color: #00a0e9;
}

.value {
	font-size: 16px;
	margin-top: 5px;
}
</style>
