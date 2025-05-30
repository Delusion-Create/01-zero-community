package com.zeroone.star.mycommunity.config;

import com.alibaba.druid.pool.DruidDataSource;
import com.baomidou.mybatisplus.extension.spring.MybatisSqlSessionFactoryBean;
import org.apache.ibatis.session.SqlSessionFactory;
import org.mybatis.spring.SqlSessionTemplate;
import org.mybatis.spring.annotation.MapperScan;
import org.springframework.beans.factory.annotation.Qualifier;
import org.springframework.boot.context.properties.ConfigurationProperties;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.Configuration;
import org.springframework.core.io.support.PathMatchingResourcePatternResolver;

import javax.sql.DataSource;

@Configuration
@MapperScan(basePackages = "com.zeroone.star.mycommunity.mapper.tt", sqlSessionFactoryRef = "ttSqlSessionFactory")
public class TTDataSourceConfig {

    @Bean(name = "ttDataSource")
    @ConfigurationProperties(prefix = "spring.datasource.tt.druid")
    public DataSource ttDataSource() {
        return new DruidDataSource();
    }

    @Bean(name = "ttSqlSessionFactory")
    public SqlSessionFactory ttSqlSessionFactory(@Qualifier("ttDataSource") DataSource dataSource) throws Exception {
        MybatisSqlSessionFactoryBean factoryBean = new MybatisSqlSessionFactoryBean();
        factoryBean.setDataSource(dataSource);
        factoryBean.setMapperLocations(new PathMatchingResourcePatternResolver()
                .getResources("classpath:mapper/tt/*.xml"));
        return factoryBean.getObject();
    }

    @Bean(name = "ttSqlSessionTemplate")
    public SqlSessionTemplate ttSqlSessionTemplate(
            @Qualifier("ttSqlSessionFactory") SqlSessionFactory sqlSessionFactory) {
        return new SqlSessionTemplate(sqlSessionFactory);
    }
}