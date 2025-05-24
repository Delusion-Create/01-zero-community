package com.zeroone.star.publicity.mapper;

import com.zeroone.star.project.dto.j5.community.publicity.AddPublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.DeletePublicityDTO;
import com.zeroone.star.project.dto.j5.community.publicity.UpdatePublicityDTO;
import com.zeroone.star.publicity.entity.CommunityPublicity;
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
    @Insert("insert into community_publicity(pub_id, title, pub_type, header_img, context, community_id, create_user_id, create_user_name) " +
            "values " +
            "(#{pubId}, #{title}, #{pubType}, #{headerImg}, #{context}, #{communityId}, #{createUserId}, #{createUserName})")
    void save(CommunityPublicity communityPublicity);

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
    @Update("update community_publicity " +
            "set status_cd = 1 " +
            "where pub_id = #{pubId} and community_id = #{communityId}")
    void remove(DeletePublicityDTO deletePublicityDTO);
}
