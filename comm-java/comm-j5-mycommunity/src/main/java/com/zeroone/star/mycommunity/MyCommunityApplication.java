package com.zeroone.star.mycommunity;

import org.mybatis.spring.annotation.MapperScan;
import org.springframework.boot.SpringApplication;
import org.springframework.boot.autoconfigure.SpringBootApplication;
import org.springframework.cache.annotation.EnableCaching;
import org.springframework.cloud.client.discovery.EnableDiscoveryClient;
import org.springframework.context.annotation.EnableAspectJAutoProxy;

/**
 * <p>
 * 描述：我的小区启动入口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@SpringBootApplication
@EnableDiscoveryClient
@EnableAspectJAutoProxy // 启用AOP自动代理
@MapperScan("com.zeroone.star.mycommunity.mapper")
@EnableCaching //开启缓存注解功能
public class MyCommunityApplication {
    public static void main(String[] args) {
        SpringApplication.run(MyCommunityApplication.class, args);
    }
}
