package com.zeroone.star.mycommunity.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.project.vo.j5.community.mycommunity.MyCommunityVO;

public interface MyCommunityMapper extends BaseMapper<SCommunity> {
    IPage<MyCommunityVO> selectMyCommunity(Page<MyCommunityVO> page,String communityId,String storeId);
}
