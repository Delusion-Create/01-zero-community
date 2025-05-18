package com.zeroone.star.building;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

/**
 * <p>
 * 描述：楼栋结构图启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
public class BuildingApplication {
    public static void main(String[] args) {
        SpringApplication.run(BuildingApplication.class, args);
    }
}
