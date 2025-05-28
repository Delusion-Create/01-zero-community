package com.zeroone.star.orgmanager.service.serviceImpl;

import cn.hutool.core.util.IdUtil;
import com.zeroone.star.orgmanager.mapper.RelatedUnitMapper;
import com.zeroone.star.orgmanager.service.RelatedUnitService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.RelatedUnitAddDTO;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.NoRelatedUnitQuery;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.RelatedUnitQuery;
import com.zeroone.star.project.vo.j2.orgmanager.dataPriviledge.RelatedUnitVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.time.LocalDateTime;
import java.time.format.DateTimeFormatter;

@Service
public class RelatedUnitServiceImpl implements RelatedUnitService {
    @Autowired
    private RelatedUnitMapper relatedUnitMapper;
    @Override
    public PageDTO<RelatedUnitVO> queryRelatedUnitList(RelatedUnitQuery query) {
        return PageDTO.create(relatedUnitMapper.queryRelatedUnitList(query));
    }

    @Override
    public PageDTO<RelatedUnitVO> queryNoRelatedUnitList(NoRelatedUnitQuery query) {
        query.setCommunityId(relatedUnitMapper.getCommunityIdBydpId(query.getDpId(),query.getStatusCd()));
        PageDTO<RelatedUnitVO> allUnitList = PageDTO.create(relatedUnitMapper.queryNoRelatedUnitList(query));
        PageDTO<RelatedUnitVO> relatedUnitList = PageDTO.create(relatedUnitMapper.queryRelatedUnitList(query));
        allUnitList.getRows().removeAll(relatedUnitList.getRows());
        return allUnitList;
    }

    @Override
    public String addRelatedUnit(RelatedUnitAddDTO relatedUnitAddDTO) {
        LocalDateTime now = LocalDateTime.now();
        DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyy-MM-dd HH:mm:ss");
        String createTimeStr = now.format(formatter);

        relatedUnitAddDTO.setStatusCd("0");
        relatedUnitAddDTO.setBId("-1");
        relatedUnitAddDTO.setCreateTime(createTimeStr);
        String statusCd = "0";
        relatedUnitAddDTO.setCommunityId(relatedUnitMapper.getCommunityIdBydpId(relatedUnitAddDTO.getDpId(),statusCd));
        String  unitNum = relatedUnitAddDTO.getUnitNum();
        String  floorNum = relatedUnitAddDTO.getFloorNum();
        relatedUnitAddDTO.setUnitId(relatedUnitMapper.getUnitId(unitNum,floorNum));
        relatedUnitAddDTO.setFloorId(relatedUnitMapper.getFloorId(unitNum,floorNum));
        relatedUnitAddDTO.setDpUnitId(String.valueOf(IdUtil.getSnowflakeNextId()));
        relatedUnitMapper.addRelatedUnit(relatedUnitAddDTO);
        return "";
    }

    @Override
    public String removeRelatedUnit(String dpUnitId) {
        relatedUnitMapper.removeRelatedUnit(dpUnitId);
        return "";
    }
}
