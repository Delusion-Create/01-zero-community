<script lang="ts" setup>
import { useSettingStoreHook } from "store/modules/settings";

definePage({
	meta: {
		title: "管理小区",
		icon: "f7:menu",
	},
	beforeEnter: (to, from, next) => {
		// console.log("beforeEnter to.name", to.name);
		// console.log("beforeEnter from.name", from.name);
		// to.meta.activePath = "/operation-team/data-manage/property-management-company";
		// const pureSetting = useSettingStoreHook();
		// consola.log("beforeEnter pureSetting", pureSetting);
		// return next();
		const { handleDetailPageBeforeEnter } = useGotoDetailsPage();
		handleDetailPageBeforeEnter(to, from, next);
	},
});

import { ref, computed, watch } from "vue";

const route = useRoute();
const router = useRouter();

interface ManageCommunityPageProps {
	id: string;
	activePath: string;
}

const props = defineProps<ManageCommunityPageProps>();

onBeforeRouteUpdate((to, from) => {
	console.log("onBeforeRouteUpdate", to, from);
	consola.log("onBeforeRouteUpdate to", to.name);
	consola.log("onBeforeRouteUpdate from", from.name);
});

onMounted(() => {
	// const name: RouteRecordName = "operation-team-data-manage--detail-page-manage-community-[id]";
	// const targetRoute = getRouteByName(name);
	// consola.log("onMounted targetRoute", targetRoute);
	// consola.log("onMounted currentRoute ", router.currentRoute.value);
	// 无效
	// route.meta.activePath = "/operation-team/data-manage/property-management-company";
	router.currentRoute.value.meta.activePath = "/operation-team/data-manage/property-management-company";
});
</script>

<template>
	<section class="index-root">
		<h2>管理小区 详情页</h2>
		<h3>{{ route.params }}</h3>
		<h3>{{ route.query }}</h3>
		<h3>{{ route.meta }}</h3>
		<h3>{{ props }}</h3>
	</section>
</template>

<style lang="scss" scoped>
.index-root {
}
</style>
