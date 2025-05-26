package com.zeroone.star.patrolmgt;

import org.mybatis.spring.annotation.MapperScan;
import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;


@MapperScan("com.zeroone.star.patrolmgt.mapper")
@SpringBootApplication
@EnableDiscoveryClient
public class PatrolManagementApplication {
    public static void main(String[] args) {
        SpringApplication.run(PatrolManagementApplication.class, args);
    }
}
