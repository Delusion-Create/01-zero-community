<template>
	<div ref="chartDom" :style="myChartStyle"></div>
</template>

<script setup>
import { ref, onMounted, onUnmounted } from "vue";
import * as echarts from "echarts";

// 数据定义
const xData = ["gugugaga", "gugugaga", "gugugaga", "gugugaga", "gugugaga", "gugugaga", "gugugaga"];
const yData = [23, 24, 18, 25, 27, 28, 25];
const taskDate = [10, 11, 9, 17, 14, 13, 14];

const myChartStyle = {
	float: "left",
	width: "100%",
	height: "400px",
};

// 获取图表DOM元素的引用
const chartDom = ref(null);
let myChart = null;

const initEcharts = () => {
	if (chartDom.value) {
		myChart = echarts.init(chartDom.value);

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

		myChart.setOption(option);
	}
};

onMounted(() => {
	initEcharts();

	// 添加窗口大小调整监听器，以适应不同屏幕尺寸
	window.addEventListener("resize", handleResize);
});

const handleResize = () => {
	if (myChart) {
		myChart.resize();
	}
};

onUnmounted(() => {
	// 在组件卸载时移除事件监听器，防止内存泄漏
	window.removeEventListener("resize", handleResize);
});
</script>
