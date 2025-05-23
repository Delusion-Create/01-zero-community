package com.zeroone.star.communityinfo.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.project.vo.j5.info.communityinfo.CityAreaVO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityNameVO;

import java.util.List;


/**
 * <p>
 * 描述：小区信息查询的mapper接口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
public interface CommunityInfoMapper extends BaseMapper<SCommunity> {
    List<CommunityNameVO> selectNotEnteredCommunityName();

    List<CityAreaVO> selectCityAreas();
}
