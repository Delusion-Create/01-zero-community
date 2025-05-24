package com.zeroone.star.notepad;

import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;
import org.springframework.transaction.annotation.EnableTransactionManagement;

/**
 * <p>
 * 描述：业务受理启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
@EnableTransactionManagement
public class NotepadApplication {
    public static void main(String[] args) {
        SpringApplication.run(NotepadApplication.class, args);
    }
}
