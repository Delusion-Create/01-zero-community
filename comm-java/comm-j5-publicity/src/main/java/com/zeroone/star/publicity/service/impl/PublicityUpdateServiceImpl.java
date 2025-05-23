package com.zeroone.star.publicity.service.impl;

import com.zeroone.star.project.dto.j5.community.publicity.AddPublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.DeletePublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.UpdatePublicityDTO;
import com.zeroone.star.publicity.mapper.PublicityUpdateMapper;
import com.zeroone.star.publicity.service.PublicityUpdateService;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * @description: 小区公示服务层的实现类
 * @author: yu
 * @data 2025年05月23日 09:36
 */
@Service
public class PublicityUpdateServiceImpl implements PublicityUpdateService {
    @Resource
    PublicityUpdateMapper publicityUpdateMapper;

    /**
     * @description: 添加公示
     * @title: add
     * @param: [addPublicityDTO]
     */
    @Override
    public void add(AddPublicityDTO addPublicityDTO) {
        // 1.获取用户名和其id

        // 2.为用户名、用户名id、是否存在的状态赋值

        // 3.调用mapper层进行数据的插入
        publicityUpdateMapper.save(addPublicityDTO);
    }

    /**
     * @description: 修改公示
     * @title: update
     * @param: [updatePublicityDTO]
     */
    @Override
    public void update(UpdatePublicityDTO updatePublicityDTO) {
        // 根据前端传过来说数据进行修改
        publicityUpdateMapper.update(updatePublicityDTO);
    }

    /**
     * @description: 删除公示
     * @title: remove
     * @param: [deletePublicityDTO]
     */
    @Override
    public void remove(DeletePublicityDTO deletePublicityDTO) {
        // 根据前端传过来的数据进行逻辑删除
        publicityUpdateMapper.remove(deletePublicityDTO);
    }
}
