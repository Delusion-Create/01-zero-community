package com.zeroone.star.project.j7.parkmanage;

/**
 * @author neko
 * #Description：业主车辆apis
 * #Date: 2025/5/19 17:55
 */
public interface OwnerVehicleApis {
    /**
     * 删除车辆
     * @param carId 业主车辆id
     * @return 删除车辆返回的结果
     */
    JsonVO<String> removeOwnerVehicle(String carId);

    /**
     * 释放车位
     * @param carId 业主车辆id
     * @return 释放车位返回的结果
     */
    JsonVO<String> modifyOwnerVehicleByReleaseParkingSpace(String carId);

    /**
     * 续租车位
     * @param carId 业主车辆id
     * @return 续费车位返回的结果
     */
    JsonVO<String> modifyOwnerVehicleByRenewParkingSpaceLease(String carId);
}
