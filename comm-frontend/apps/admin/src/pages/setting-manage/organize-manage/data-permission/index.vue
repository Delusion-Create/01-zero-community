<script lang="ts" setup>
definePage({
	meta: {
		title: "数据权限",
		icon: "f7:menu",
		roles: ["物业团队"],
		rank: getRouteRank("settingManage.organizeManage.dataPermission"),
	},
});

import { ref, computed, watch } from "vue";
</script>

<template>
	<section class="index-root">
		<h2>数据权限</h2>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
