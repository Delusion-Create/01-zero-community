package com.zeroone.star.patrolmgt.config;

import com.zeroone.star.project.config.swagger.SwaggerCore;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.Configuration;
import springfox.documentation.spring.web.plugins.Docket;
import springfox.documentation.swagger2.annotations.EnableSwagger2WebMvc;

@Configuration
@EnableSwagger2WebMvc
public class SwaggerConfig {
    @Bean
    // 定义一个名为sampleApi的Bean
    Docket sampleApi(){
        // 返回一个SwaggerCore.defaultDocketBuilder实例，参数为"巡检管理业务模块"、"com.zeroone.star.patrol.controller"和"patrolmanagement"
        return SwaggerCore.defaultDocketBuilder("巡检管理业务模块", "com.zeroone.star.patrolmgt.controller", "patrolmanagement");
    }
}
