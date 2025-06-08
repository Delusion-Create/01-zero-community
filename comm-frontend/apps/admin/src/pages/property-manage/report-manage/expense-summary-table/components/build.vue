<template>
	<div ref="chartDom" :style="myChartStyle"></div>
</template>

<script setup>
import { ref, onMounted } from "vue";
import * as echarts from "echarts";

// 数据定义
const xData = ["高松灯", "千早爱音", "丰川祥子", "要乐奈", "椎名立希", "三角初华", "八幡海玲"];
const yData = [23, 24, 18, 25, 27, 28, 25];
const taskDate = [10, 11, 9, 17, 14, 13, 14];

const myChartStyle = {
	float: "left",
	width: "100%",
	height: "400px",
};

// 图表 DOM 引用
const chartDom = ref(null);

onMounted(() => {
	initEcharts();
});

// 初始化图表
function initEcharts() {
	if (!chartDom.value) return;

	const chart = echarts.init(chartDom.value);

	const option = {
		xAxis: {
			data: xData,
		},
		legend: {
			data: ["人数", "任务数"],
			top: "0%",
		},
		yAxis: {},
		series: [
			{
				type: "bar",
				name: "人数",
				data: yData,
				label: {
					show: true,
					position: "top",
				},
			},
			{
				type: "bar",
				name: "任务数",
				data: taskDate,
				label: {
					show: true,
					position: "top",
				},
			},
		],
	};

	chart.setOption(option);

	// 监听窗口变化，调整图表尺寸
	window.addEventListener("resize", () => {
		chart.resize();
	});
}
</script>
