package com.zeroone.star.communityinfo.service.impl;

import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.project.dto.j5.info.communityinfo.CommunityDTO;
import com.zeroone.star.project.vo.j5.info.communityinfo.CommunityInfoVO;
import org.mapstruct.Mapper;

/**
 * <p>
 * 描述：小区信息 数据类型转换映射接口
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@Mapper(componentModel = "spring")
public interface MsCommunityInfoMapper {
    /**
     * 将实体类转换为CommunityInfoVO
     * @param sCommunity 小区实体类
     * @return 转换结果
     */
    CommunityInfoVO sCommunityToVO(SCommunity sCommunity);

}
