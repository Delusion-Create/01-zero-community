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
    @Update("")
    void update(UpdatePublicityDTO updatePublicityDTO);

    /**
     * @description: 删除小区公示
     * @title: remove
     * @param: [deletePublicityDTO]
     */
    @Update("")
    void remove(DeletePublicityDTO deletePublicityDTO);
}
