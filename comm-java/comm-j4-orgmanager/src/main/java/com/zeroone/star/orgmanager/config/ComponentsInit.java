package com.zeroone.star.orgmanager.config;

import org.springframework.context.annotation.ComponentScan;
import org.springframework.context.annotation.Configuration;

/**
 * 描述：组件初始化
 */
@Configuration
@ComponentScan({
        "com.zeroone.star.project.components.fastdfs",
})
public class ComponentsInit {
}
