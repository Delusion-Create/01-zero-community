package com.zeroone.star.project.j2.sys;

import org.mybatis.spring.annotation.MapperScan;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;

@SpringBootApplication
@MapperScan("com.zeroone.star.project.j2.sys.mapper")
@EnableDiscoveryClient
public class TDictApplication {
    public static void main(String[] args) {
        org.springframework.boot.SpringApplication.run(TDictApplication.class, args);
    }
}
