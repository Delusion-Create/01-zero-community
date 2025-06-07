<template>
	<h1>其他类统计</h1>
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
	{ title: "场地预约书", value: "7" },
	{ title: "合同数", value: "0" },
	{ title: "合同资产变更", value: "0" },
	{ title: "租期变更", value: "0" },
	{ title: "主体变更", value: "0" },
	{ title: "到期合同", value: "0" },
	{ title: "车辆数", value: "0" },
	{ title: "车位申请", value: "0" },
	{ title: "停车券购买", value: "0" },
	{ title: "停车券核销", value: "0" },
	{ title: "赠送优惠券", value: "0" },
	{ title: "使用优惠券", value: "0" },
	{ title: "退房数量", value: "0" },
	{ title: "使用积分", value: "0" },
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
