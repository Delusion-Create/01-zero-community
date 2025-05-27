package com.zeroone.star.publicity.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.publicity.PublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.PublicityDetailDTO;
import com.zeroone.star.project.query.j5.community.publicity.PublicityDetailQuery;
import com.zeroone.star.project.query.j5.community.publicity.PublicityQuery;
import com.zeroone.star.publicity.entity.CommunityPublicity;
import com.zeroone.star.publicity.mapper.PublicityMapper;
import com.zeroone.star.publicity.service.PublicityQueryService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;
import com.zeroone.star.publicity.mapper.msPublicityMapper;
import javax.annotation.Resource;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author wuguanfengyue
 * @since 2025-05-25
 */
@Service
public class PublicityQueryServiceImpl extends ServiceImpl<PublicityMapper, CommunityPublicity> implements PublicityQueryService {
    @Resource
    private PublicityMapper publicityMapper;
    @Resource
    private msPublicityMapper msPublicityMapper;
    @Override
    public PageDTO<PublicityDTO> listPublicity(PublicityQuery query) {
        // 构造分页对象
        Page<CommunityPublicity> page = new Page<>(query.getPageIndex(), query.getPageSize());

        // 构造查询条件
        QueryWrapper<CommunityPublicity> wrapper = new QueryWrapper<>();
        wrapper.eq("status_cd", "0");
        wrapper.like(!org.springframework.util.StringUtils.isEmpty(query.getTitle()), "title", query.getTitle());
        wrapper.eq(!org.springframework.util.StringUtils.isEmpty(query.getPubType()), "pub_type", query.getPubType());
        wrapper.eq(!org.springframework.util.StringUtils.isEmpty(query.getCommunityId()), "community_id", query.getCommunityId());
        wrapper.orderByDesc("create_time");

        // 分页查询
        Page<CommunityPublicity> pageResult = publicityMapper.selectPage(page, wrapper);

        return PageDTO.create(pageResult, src -> msPublicityMapper.publicityToDTO(src));
    }

    @Override
    public List<PublicityDetailDTO> listPublicityDetail(PublicityDetailQuery query)
    {
        return publicityMapper.listPublicityDetail();
    }
}
