package com.zeroone.star.orgmanager.service.serviceImpl;

import com.sun.xml.bind.v2.TODO;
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
        query.setStatusCd("0");
        return PageDTO.create(relatedUnitMapper.queryRelatedUnitList(query));
    }

    @Override
    public PageDTO<RelatedUnitVO> queryNoRelatedUnitList(NoRelatedUnitQuery query) {
        // TODO：查询未关联单元需要找到社区楼栋与单元的关系表，然后根据条件查询未关联的单元
        return null;
    }

    @Override
    public String addRelatedUnit(RelatedUnitAddDTO relatedUnitAddDTO) {
        LocalDateTime now = LocalDateTime.now();
        DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyy-MM-dd HH:mm:ss");
        String createTimeStr = now.format(formatter);

        relatedUnitAddDTO.setStatusCd("0");
        relatedUnitAddDTO.setBId("-1");
        relatedUnitAddDTO.setCreateTime(createTimeStr);

        // TODO：主键id(雪花算法),查询数据权限ID,查询楼栋ID,查询单元ID,查询小区ID,单元编号,楼栋编号
        relatedUnitMapper.addRelatedUnit(relatedUnitAddDTO);
        return "";
    }

    @Override
    public String removeRelatedUnit(String dpUnitId) {
        relatedUnitMapper.removeRelatedUnit(dpUnitId);
        return "";
    }
}
