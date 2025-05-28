package com.zeroone.star.systemmanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.initcommunity.InitializedCommunityDTO;
import com.zeroone.star.project.query.j3.systemmanage.initcommunity.InitializedCommunityPageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.systemmanage.entity.SCommunity;

public interface IInitCommunityService extends IService<SCommunity> {

    /**
     * 查询小区列表
     *
     * @param query
     * @return
     */
    JsonVO<PageDTO<InitializedCommunityDTO>> listAll(InitializedCommunityPageQuery query);

    /**
     * 格式化小区数据
     * @param communityId
     * @param userId
     * @param password
     * @return
     */
    JsonVO<String> removeData(String communityId, String userId, String password);
}
