/**
 * 释放车位接口
 * @description 通过车辆ID释放指定车位
 */
export function releaseParkingSpace<T = string>(options: UseAxiosOptionsJsonVO<T>) {
    return useRequest<ParamsQueryKey, T, { carId: string }>({
        url: "/j7-park/park-manage/owner-vehicle/release-parking-space",
        options,
        httpParamWay: "query",
        config: {
            method: "put",
            data: {
                carId: "",
            },
        },
    });
}

/**
 * 删除车辆接口
 * @description 通过车辆ID删除指定车辆
 */
export function removeOwnerVehicle<T = string>(options: UseAxiosOptionsJsonVO<T>) {
    return useRequest<ParamsQueryKey, T, { carId: string }>({
        url: "/j7-park/park-manage/owner-vehicle/remove-owner-vehicle",
        options,
        httpParamWay: "query",
        config: {
            method: "delete",
            data: {
                carId: "",
            },
        },
    });
}
