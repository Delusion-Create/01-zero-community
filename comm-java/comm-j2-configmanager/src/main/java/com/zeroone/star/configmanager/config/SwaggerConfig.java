package com.zeroone.star.configmanager.config;

import com.zeroone.star.project.config.swagger.SwaggerCore;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.Configuration;
import springfox.documentation.spring.web.plugins.Docket;
import springfox.documentation.swagger2.annotations.EnableSwagger2WebMvc;

/**
 * <p>
 * 描述：Swagger配置
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Configuration
/*
* 启用 Swagger 的自动文档生成功能
* */
@EnableSwagger2WebMvc
public class SwaggerConfig {
    @Bean
    Docket sampleApi(){
        // 根据controller包下的注解构建 Swagger 配置
        return SwaggerCore.defaultDocketBuilder("字典类型模块", "com.zeroone.star.configmanager.controller", "configmanager");
    }
}
