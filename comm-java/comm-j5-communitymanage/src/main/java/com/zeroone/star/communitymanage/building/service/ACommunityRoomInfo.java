package com.zeroone.star.communitymanage.building.service;

import com.zeroone.star.project.query.j5.community.building.BuildingRoomQuery;
import com.zeroone.star.project.vo.j5.community.building.BuildingRoomVO;
import org.springframework.validation.annotation.Validated;

import java.util.List;

public interface ACommunityRoomInfo {
    List<BuildingRoomVO> queryRoomStructure( BuildingRoomQuery query);
}
