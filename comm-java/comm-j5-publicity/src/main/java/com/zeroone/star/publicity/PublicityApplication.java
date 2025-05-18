package com.zeroone.star.publicity;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

/**
 * <p>
 * 描述：小区公示启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
public class PublicityApplication {
    public static void main(String[] args) {
        SpringApplication.run(PublicityApplication.class, args);
    }
}
