<script lang="ts" setup>
definePage({
	meta: {
		title: "管理小区",
		icon: "f7:menu",
	},
});

import { ref, computed, watch } from "vue";

const { params, query } = useRoute();

onBeforeRouteUpdate((to, from) => {
	console.log("onBeforeRouteUpdate", to, from);
	consola.log("onBeforeRouteUpdate to", to.name);
	consola.log("onBeforeRouteUpdate from", from.name);
});
</script>

<template>
	<section class="index-root">
		<h2>管理小区 详情页</h2>
		<h3>{{ params }}</h3>
		<h3>{{ query }}</h3>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
