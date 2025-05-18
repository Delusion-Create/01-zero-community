package com.zeroone.star.communityinfo;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

/**
 * 小区信息入口
 * @author yuezi
 * @version 1.0
 */
@SpringBootApplication
@EnableDiscoveryClient
public class CommunityInfoApplication {
    public static void main(String[] args) {
        SpringApplication.run(CommunityInfoApplication.class, args);
    }
}
