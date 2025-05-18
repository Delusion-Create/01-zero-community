package com.zeroone.star.mycommunity;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

/**
 * <p>
 * 描述：我的小区启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
public class MyCommunityApplication {
    public static void main(String[] args) {
        SpringApplication.run(MyCommunityApplication.class, args);
    }
}
