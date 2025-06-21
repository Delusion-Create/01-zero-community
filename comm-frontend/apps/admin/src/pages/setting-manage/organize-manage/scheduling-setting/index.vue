<script lang="ts" setup>
definePage({
	meta: {
		title: "排班设置",
		icon: "f7:menu",
		roles: ["物业团队"],
		rank: getRouteRank("settingManage.organizeManage.schedulingSetting"),
	},
});

import { ref, computed, watch } from "vue";
</script>

<template>
	<section class="index-root">
		<h2>排班设置</h2>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
