package com.zeroone.star.configmanager.controller;



import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.mappingdomain.MappingDomainAddDTO;
import com.zeroone.star.project.dto.j2.configmanager.mappingdomain.MappingDomainDTO;
import com.zeroone.star.project.dto.j2.configmanager.mappingdomain.MappingDomainNameDTO;
import com.zeroone.star.project.j2.configmanager.MappingDomainApis;
import com.zeroone.star.project.query.j2.configmanager.MappingDomainQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/**
 * <p>
 *  配置项
 * </p>
 *
 * @author hubery
 * @since 2025-05-16
 */
@Api(tags = "配置管理-配置项")
@RestController
@RequestMapping("/configmanager/c-mapping-domain")
public class CMappingDomainController implements MappingDomainApis {


    /**
     * 根据传入条件分页查询配置项并排序
     * @param query 查询条件
     * @return 查询结果
     */
    @GetMapping("/query-all")
    @ApiOperation("查询所有配置项")
    @Override
    public JsonVO<PageDTO<MappingDomainDTO>> queryAll(MappingDomainQuery query) {
        return null;
    }


    /**
     * 查询所有的配置项名称
     */
    @GetMapping("/all-domain-name")
    @ApiOperation("查询配置项名称")
    @Override
    public JsonVO<List<MappingDomainNameDTO>> queryAllName() {
        return null;
    }

    @Override
    public JsonVO<String> addMappingDomain(MappingDomainAddDTO addDTO) {
        return null;
    }

    @Override
    public JsonVO<String> modifyMappingDomain(MappingDomainDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> deleteMappingDomain(String id) {
        return null;
    }


}

