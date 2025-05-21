package com.zeroone.star.configmanager.config;

import com.zeroone.star.project.config.swagger.SwaggerCore;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.Configuration;
import springfox.documentation.spring.web.plugins.Docket;
import springfox.documentation.swagger2.annotations.EnableSwagger2WebMvc;

<<<<<<< HEAD
/**
 * <p>
 * 描述：Swagger配置
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author hubery
 * @version 1.0.0
 */
=======
>>>>>>> remotes/origin/j2-xiaoxia
@Configuration
@EnableSwagger2WebMvc
public class SwaggerConfig {
    @Bean
    Docket sampleApi(){
<<<<<<< HEAD
        return SwaggerCore.defaultDocketBuilder("配置管理模块", "com.zeroone.star.configmanager.controller", "configmanager");
=======
        return SwaggerCore.defaultDocketBuilder("配置模块", "com.zeroone.star.configmanager.controller", "configmanager");
>>>>>>> remotes/origin/j2-xiaoxia
    }
}
