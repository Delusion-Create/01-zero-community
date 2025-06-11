<script lang="ts" setup>
definePage({
	meta: {
		title: "管理小区",
		icon: "f7:menu",
	},
	beforeEnter: (to, from, next) => {
		const { handleDetailPageBeforeEnter } = useGotoDetailsPage();
		handleDetailPageBeforeEnter(to, from, next);
	},
});

import { ref, computed, watch } from "vue";

const router = useRouter();
</script>

<template>
	<section class="index-root">
		<h2>管理小区 详情页</h2>
		<ElButton> </ElButton>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
