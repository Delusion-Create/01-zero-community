package com.zeroone.star.communitymanage.publicity.service.impl;

import com.zeroone.star.communitymanage.publicity.mapper.PublicityUpdateMapper;
import com.zeroone.star.communitymanage.publicity.service.PublicityUpdateService;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.j5.community.publicity.AddPublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.DeletePublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.UpdatePublicityDTO;
import com.zeroone.star.communitymanage.common.entity.publicity.CommunityPublicity;
import com.zeroone.star.communitymanage.publicity.utils.IdUtil;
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

    @Resource
    private UserHolder userHolder;

    /**
     * 添加公示
     * @param addPublicityDTO 添加公示数据传输对象
     */
    @Transactional(rollbackFor = Exception.class)
    @Override
    public void add(AddPublicityDTO addPublicityDTO) {
        try {
            // 获取当前用户信息
            UserDTO user = userHolder.getCurrentUser();

            // 生成公示ID
            String pubId = IdUtil.getSnowflakeId();

            // 设置DTO中的用户字段
            addPublicityDTO.setCreateUserId(String.valueOf(user.getId()));
            addPublicityDTO.setCreateUserName(user.getUsername());

            // 转换实体并插入数据库
            CommunityPublicity communityPublicity = new CommunityPublicity();
            communityPublicity.setPubId(pubId);
            BeanUtils.copyProperties(addPublicityDTO, communityPublicity);
            publicityUpdateMapper.save(communityPublicity);
        } catch (Exception e) {
            // 你也可以定义一个统一异常处理逻辑
            throw new RuntimeException("获取当前用户失败，无法完成添加操作", e);
        }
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
