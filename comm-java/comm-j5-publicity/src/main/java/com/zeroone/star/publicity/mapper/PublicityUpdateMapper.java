package com.zeroone.star.publicity.mapper;

import com.zeroone.star.project.dto.j5.community.publicity.AddPublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.DeletePublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.UpdatePublicityDTO;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Update;

/**
 * @description: 小区公示的持久层
 * @author: yu
 * @date: 2025年05月23日 09:36
 */
@Mapper
public interface PublicityUpdateMapper {
    /**
     * @description: 添加小区公示
     * @title: save
     * @param: [addPublicityDTO]
     */
    @Insert("")
    void save(AddPublicityDTO addPublicityDTO);

    /**
     * @description: 修改小区公示
     * @title: update
     * @param: [updatePublicityDTO]
     */
    @Update("update community_publicity " +
            "set title=#{title}, pub_type=#{pubType}, header_img=#{headerImg}, context=#{context} " +
            "where pub_id=#{pubId}")
    void update(UpdatePublicityDTO updatePublicityDTO);

    /**
     * @description: 逻辑删除小区公示
     * @title: remove
     * @param: [deletePublicityDTO]
     */
    @Update("update publicity " +
            "set status_cd = 1 " +
            "where pub_id = #{pubId} and community_id = #{communityId}")
    void remove(DeletePublicityDTO deletePublicityDTO);
}
