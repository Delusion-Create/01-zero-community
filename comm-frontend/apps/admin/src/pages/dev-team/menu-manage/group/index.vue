<script lang="ts" setup>
definePage({
	meta: {
		title: "菜单组",
		icon: "f7:menu",
		rank: getRouteRank("devTeam.menuManage.group"),
	},
});

import { ref, computed, watch } from "vue";
</script>

<template>
	<section class="index-root">
		<h2>菜单组</h2>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
