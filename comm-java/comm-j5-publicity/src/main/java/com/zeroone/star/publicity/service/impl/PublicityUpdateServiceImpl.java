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
 * 小区公示服务实现类
 * 提供添加、修改、删除公示的功能
 * @author yu
 * @date 2025-05-23
 */
@Service
public class PublicityUpdateServiceImpl implements PublicityUpdateService {

    @Resource
    private PublicityUpdateMapper publicityUpdateMapper;

    /**
     * 添加公示
     * @param addPublicityDTO 添加公示数据传输对象
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public void add(AddPublicityDTO addPublicityDTO) {
        // 生成公示ID
        String pubId = IdUtil.getSnowflakeId();

        // 设置创建人信息（建议后续从上下文中获取）
        addPublicityDTO.setCreateUserId("3456754"); // TODO: 从登录用户上下文中获取
        addPublicityDTO.setCreateUserName("测试用例");

        // DTO 转 Entity
        CommunityPublicity entity = new CommunityPublicity();
        BeanUtils.copyProperties(addPublicityDTO, entity);
        entity.setPubId(pubId);

        // 保存到数据库
        publicityUpdateMapper.save(entity);
    }

    /**
     * 修改公示
     * @param updatePublicityDTO 修改公示数据传输对象
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public void update(UpdatePublicityDTO updatePublicityDTO) {
        publicityUpdateMapper.update(updatePublicityDTO);
    }

    /**
     * 删除公示（逻辑删除）
     * @param deletePublicityDTO 删除公示数据传输对象
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public void remove(DeletePublicityDTO deletePublicityDTO) {
        publicityUpdateMapper.remove(deletePublicityDTO);
    }
}
