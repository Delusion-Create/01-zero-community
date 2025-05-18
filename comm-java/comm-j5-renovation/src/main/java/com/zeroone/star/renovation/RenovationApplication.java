package com.zeroone.star.renovation;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

/**
 * <p>
 * 描述：房屋装修启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
public class RenovationApplication {
    public static void main(String[] args) {
        SpringApplication.run(RenovationApplication.class, args);
    }
}
