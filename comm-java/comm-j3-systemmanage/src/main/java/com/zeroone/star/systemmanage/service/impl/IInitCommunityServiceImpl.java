package com.zeroone.star.systemmanage.service.impl;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.initcommunity.InitializedCommunityDTO;
import com.zeroone.star.project.query.j3.systemmanage.initcommunity.InitializedCommunityPageQuery;
import com.zeroone.star.systemmanage.entity.SCommunity;
import com.zeroone.star.systemmanage.mapper.InitCommunityMapper;
import com.zeroone.star.systemmanage.service.IInitCommunityService;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class IInitCommunityServiceImpl extends ServiceImpl<InitCommunityMapper, SCommunity> implements IInitCommunityService {

    @Autowired
    InitCommunityMapper mapper;

    //@Resource
    //MsSCommunityMapper ms;

    /**
     * 查询所有小区数据
     * @param query
     * @return
     */
    public PageDTO<InitializedCommunityDTO> listAll(InitializedCommunityPageQuery query) {
        Page<SCommunity> page = new Page(query.getPageIndex(), query.getPageSize());
        //设置查询条件
        QueryWrapper<SCommunity> wrapper = new QueryWrapper<>();
        wrapper.eq(!StringUtils.isEmpty(query.getCommunityId()),"community_id",query.getCommunityId());
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());
        //得到pageList,并转换为需要响应的pageDTO
        Page<SCommunity> pageList = baseMapper.selectPage(page, wrapper);
        //Page<SCommunity> pageList = mapper.queryList(query);
        //List<SCommunity> list = mapper.queryList(query);
        PageDTO<InitializedCommunityDTO> pageDTO = new PageDTO<>();
        //BeanUtils.copyProperties(pageDTO, pageList);
        //Long count = mapper.selectCount(wrapper);
        //pageDTO.setTotal(count);
        //long pages = count / page.getSize() == 0 ? count / page.getSize() : count / page.getSize() + 1;
        //pageDTO.setPages(pages);
        List<InitializedCommunityDTO> rows = new ArrayList<>();
        for (SCommunity record : pageList.getRecords()) {
            InitializedCommunityDTO dto = new InitializedCommunityDTO();
            dto.setCommunityId(record.getCommunityId());
            dto.setName(record.getName());
            dto.setCityCode(record.getCityCode());
            dto.setState(record.getState());
            dto.setNearbyLandmarks(record.getNearbyLandmarks());
            rows.add(dto);
        }
        pageDTO.setRows(rows);
        pageDTO.setPageIndex(query.getPageIndex());
        pageDTO.setPageSize(query.getPageSize());
        pageDTO.setPages(pageList.getPages());
        pageDTO.setTotal(pageList.getTotal());
        //return PageDTO.create(pageList, src -> ms.SCommunityToDto(src));
        return pageDTO;
    }
}
