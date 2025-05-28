package com.zeroone.star.property.config;

import com.baomidou.mybatisplus.core.handlers.MetaObjectHandler;
import org.apache.ibatis.reflection.MetaObject;
import org.springframework.context.annotation.ComponentScan;
import org.springframework.context.annotation.Configuration;

import java.time.LocalDateTime;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */

@Configuration
@ComponentScan("com.zeroone.star.project.config.mybatis")
public class MpConfig {
    public MetaObjectHandler metaObjectHandler()
    {
        return new MetaObjectHandler() {
            @Override
            public void insertFill(MetaObject metaObject) {
                //this.strictInsertFill(metaObject,"createUser",String.class,"111");
                this.strictInsertFill(metaObject ,"createTime", LocalDateTime.class,LocalDateTime.now());
            }

            @Override
            public void updateFill(MetaObject metaObject) {
                this.strictInsertFill(metaObject ,"updateTime", LocalDateTime.class,LocalDateTime.now());
            }
        };
    }

}
