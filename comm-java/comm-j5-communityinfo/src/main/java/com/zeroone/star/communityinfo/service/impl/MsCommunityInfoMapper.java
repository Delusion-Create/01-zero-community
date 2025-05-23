package com.zeroone.star.communityinfo.service.impl;

import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.project.dto.j5.info.communityinfo.AddCommunityDTO;
import com.zeroone.star.project.dto.j5.info.communityinfo.CommunityDTO;
import org.mapstruct.Mapper;

/**
 * <p>
 * 描述：Sample对应的MapStruct映射接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Mapper(componentModel = "spring")
public interface MsCommunityInfoMapper {

    /**
     * 将Add DTO转换为实体类
     * @param addDto Add DTO
     * @return 转换结果
     */
    SCommunity addDtoToDo(AddCommunityDTO addDto);

    /**
     * 将DTO转换为实体类
     * @param dto DTO
     * @return 转换结果
     */
    SCommunity dtoToDo(CommunityDTO dto);
}
