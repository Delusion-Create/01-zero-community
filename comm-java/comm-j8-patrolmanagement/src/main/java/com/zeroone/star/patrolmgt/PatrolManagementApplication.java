package com.zeroone.star.patrolmgt;

import org.mybatis.spring.annotation.MapperScan;
import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;

@MapperScan("com.zeroone.star.patrolmgt.mapper")
@SpringBootApplication
public class PatrolManagementApplication {
    public static void main(String[] args) {
        SpringApplication.run(PatrolManagementApplication.class, args);
    }
}
