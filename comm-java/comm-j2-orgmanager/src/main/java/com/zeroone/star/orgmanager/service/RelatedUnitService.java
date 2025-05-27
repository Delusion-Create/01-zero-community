package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.RelatedUnitAddDTO;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.NoRelatedUnitQuery;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.RelatedUnitQuery;
import com.zeroone.star.project.vo.j2.orgmanager.dataPriviledge.RelatedUnitVO;

public interface RelatedUnitService {
    PageDTO<RelatedUnitVO> queryRelatedUnitList(RelatedUnitQuery query);

    PageDTO<RelatedUnitVO> queryNoRelatedUnitList(NoRelatedUnitQuery query);

    String addRelatedUnit(RelatedUnitAddDTO relatedUnitAddDTO);

    String removeRelatedUnit(String dpUnitId);
}
