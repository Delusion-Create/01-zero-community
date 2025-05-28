package com.zeroone.star.publicity.mapper;

import com.zeroone.star.project.dto.j5.community.property.PropertyDetailDTO;
import com.zeroone.star.project.dto.j5.community.publicity.PublicityDetailDTO;
import com.zeroone.star.publicity.entity.CommunityPublicity;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;

import java.util.List;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author wuguanfengyue
 * @since 2025-05-25
 */
@Mapper
public interface PublicityMapper extends BaseMapper<CommunityPublicity> {
    List<PublicityDetailDTO> listPublicityDetail();
}
