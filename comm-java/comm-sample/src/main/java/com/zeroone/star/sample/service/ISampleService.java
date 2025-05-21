package com.zeroone.star.sample.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.sample.SampleDTO;
import com.zeroone.star.project.query.sample.SampleQuery;
import com.zeroone.star.sample.entity.Sample;
import com.baomidou.mybatisplus.extension.service.IService;

/**
 * <p>
 * 演示示例表 服务类
 * </p>0
 *
 * @author 阿伟
 * @since 2025-05-11
 */
public interface ISampleService extends IService<Sample> {

    /**
     * 分页查询
     * @param query 查询条件
     * @return 查询结果
     */
    PageDTO<SampleDTO> listAll(SampleQuery query);

    /**
     * 根据id查询
     * @param id id
     * @return 查询结果
     */
    SampleDTO getById(String id);
}
