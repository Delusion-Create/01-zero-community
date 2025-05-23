package com.zeroone.star.communityinfo.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.communityinfo.entity.CityArea;
import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.communityinfo.mapper.CityAreaMapper;
import com.zeroone.star.communityinfo.mapper.CommunityInfoMapper;
import com.zeroone.star.communityinfo.service.CommunityInfoQueryService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j5.info.communityinfo.CityAreaQuery;
import com.zeroone.star.project.query.j5.info.communityinfo.CommunityInfoQuery;
import com.zeroone.star.project.vo.j5.info.communityinfo.CityAreaVO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityInfoVO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityNameVO;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.List;
import java.util.stream.Collectors;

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
    CommunityInfoMapper communityInfoMapper;

    @Resource
    CityAreaMapper cityAreaMapper;

    @Resource
    MsCommunityInfoMapper msCommunityInfoMapper;

    @Resource
    MsCityAreaMapper msCityAreaMapper;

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
        Page<SCommunity> pageResult = communityInfoMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> msCommunityInfoMapper.sCommunityToVO(src));
    }

    @Override
    public List<CommunityNameVO> listNotEnteredCommunityName() {
        return communityInfoMapper.selectNotEnteredCommunityName();
    }

    @Override
    public List<CityAreaVO> listCityAreas(CityAreaQuery query) {
        LambdaQueryWrapper<CityArea> queryWrapper = new LambdaQueryWrapper<>();
        queryWrapper
                .like(!StringUtils.isEmpty(query.getAreaLevel()),CityArea::getAreaLevel,query.getAreaLevel())
                .like(!StringUtils.isEmpty(query.getParentAreaCode()), CityArea::getParentAreaCode, query.getParentAreaCode());
        List<CityArea> cityAreas = cityAreaMapper.selectList(queryWrapper);
        return cityAreas.stream().map(src -> msCityAreaMapper.cityAreaToVO(src)).collect(Collectors.toList());
    }
}
