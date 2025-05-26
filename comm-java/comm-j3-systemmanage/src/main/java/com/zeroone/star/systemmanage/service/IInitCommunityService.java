package com.zeroone.star.systemmanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.initcommunity.InitializedCommunityDTO;
import com.zeroone.star.project.query.j3.systemmanage.initcommunity.InitializedCommunityPageQuery;
import com.zeroone.star.systemmanage.entity.SCommunity;

public interface IInitCommunityService extends IService<SCommunity> {

    PageDTO<InitializedCommunityDTO> listAll(InitializedCommunityPageQuery query);
}
