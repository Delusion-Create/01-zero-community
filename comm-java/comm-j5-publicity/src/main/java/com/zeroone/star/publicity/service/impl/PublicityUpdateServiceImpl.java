package com.zeroone.star.publicity.service.impl;

import com.zeroone.star.project.dto.j5.community.publicity.AddPublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.DeletePublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.UpdatePublicityDTO;
import com.zeroone.star.publicity.entity.CommunityPublicity;
import com.zeroone.star.publicity.mapper.PublicityUpdateMapper;
import com.zeroone.star.publicity.service.PublicityUpdateService;
import com.zeroone.star.publicity.utils.IdUtil;
import org.springframework.beans.BeanUtils;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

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
    @Transactional
    @Override
    public void add(AddPublicityDTO addPublicityDTO) {
        // 1.获取用户名与其id和公示id（雪花算法）
        String pubId = IdUtil.getSnowflakeId();
        // 2.为用户名、用户名id、是否存在的状态赋值
        addPublicityDTO.setCreateUserId("3456754");
        addPublicityDTO.setCreateUserName("测试用例");
        // 3.调用mapper层进行数据的插入
        CommunityPublicity communityPublicity = new CommunityPublicity();
        communityPublicity.setPubId(pubId);
        BeanUtils.copyProperties(addPublicityDTO, communityPublicity);

        publicityUpdateMapper.save(communityPublicity);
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
