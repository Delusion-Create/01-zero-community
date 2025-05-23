package com.zeroone.star.communityinfo.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.communityinfo.mapper.CommunityInfoMapper;
import com.zeroone.star.communityinfo.service.CommunityInfoQueryService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.info.communityinfo.CommunityDTO;
import com.zeroone.star.project.query.j5.info.communityinfo.CityAreaQuery;
import com.zeroone.star.project.query.j5.info.communityinfo.CommunityInfoQuery;
import com.zeroone.star.project.vo.j5.info.communityinfo.CityAreaVO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityInfoVO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityNameVO;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.List;

/**
 * <p>
 * 描述：小区信息服务接口
 *      yuezi : 获取小区列表（条件+分页）、获取未入驻物业的小区名称列表
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@Service
public class CommunityInfoQueryServiceImpl implements CommunityInfoQueryService {

    @Resource
    CommunityInfoMapper mapper;

    @Resource
    MsCommunityInfoMapper ms;

    @Override
    public PageDTO<CommunityInfoVO> listCommunityInfo(CommunityInfoQuery query) {

        // 构建分页查询对象
        Page<SCommunity> page = new Page<>(query.getPageIndex(), query.getPageSize());
        QueryWrapper<SCommunity> wrapper = new QueryWrapper<>();
        wrapper.like(!StringUtils.isEmpty(query.getCommunityId()),"community_id",query.getCommunityId());
        wrapper.like(!StringUtils.isEmpty(query.getCityCode()),"city_code",query.getCityCode());
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());

        wrapper.orderBy(true,false,"create_time");
        wrapper.orderBy(true,false,"community_id");

        // 查询数据
        Page<SCommunity> pageResult = mapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> ms.sCommunityToVO(src));
    }

    @Override
    public List<CommunityNameVO> listNotEnteredCommunityName() {
        return mapper.selectNotEnteredCommunityName();
    }

    @Override
    public List<CityAreaVO> listCityAreas(CityAreaQuery query) {
        return null;
    }
}
