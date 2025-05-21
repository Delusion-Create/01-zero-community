package com.zeroone.star.patrolmgt.config;

import com.baomidou.mybatisplus.core.handlers.MetaObjectHandler;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import org.apache.ibatis.reflection.MetaObject;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.ComponentScan;
import org.springframework.context.annotation.Configuration;

import javax.annotation.Resource;
import java.time.LocalDateTime;

/**
 * <p>
 * 描述：注入MyBaits Plus插件与配置
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Configuration
@ComponentScan("com.zeroone.star.project.config.mybatis")
public class MpConfig {

    @Resource
    UserHolder uh;

    @Bean
    public MetaObjectHandler metaObjectHandler() {
        return new MetaObjectHandler() {
            @Override
            public void insertFill(MetaObject metaObject) {
                // 必须填充的字段（无用户信息也能工作）
                this.strictInsertFill(metaObject, "createTime", LocalDateTime.class, LocalDateTime.now());

                // 尝试填充用户信息（有则填充，无则跳过）
                try {
                    UserDTO user = uh.getCurrentUser();
                    if (user != null && user.getUsername() != null) {
                        this.strictInsertFill(metaObject, "createBy", String.class, user.getUsername());
                    }
                } catch (Exception ignored) {
                    // 静默失败（不记录日志）
                }
            }

            @Override
            public void updateFill(MetaObject metaObject) {
                // 必须填充的字段
                this.strictUpdateFill(metaObject, "updateTime", LocalDateTime.class, LocalDateTime.now());

                // 尝试填充用户信息
                try {
                    UserDTO user = uh.getCurrentUser();
                    if (user != null && user.getUsername() != null) {
                        this.strictUpdateFill(metaObject, "updateBy", String.class, user.getUsername());
                    }
                } catch (Exception ignored) {
                    // 静默失败（不记录日志）
                }
            }
        };
    }
}
