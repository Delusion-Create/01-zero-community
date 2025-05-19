package com.zeroone.star.datamanager.controller;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.project.dto.ExtendPageDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.ToJoinCommunityDTO;
import com.zeroone.star.project.j4.datamanager.PropertyManagementApis;
import com.zeroone.star.project.query.j4.datamanager.CommunityAttrQuery;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CommunityAttrVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @Author: dashuai
 * @Description: 物业公司controller层
 */
@Api(tags = "物业公司接口")
@RestController
@RequestMapping("/datamanager")
public class PropertyManagementController implements PropertyManagementApis {
    @Override
    public ExtendPageDTO<JoinCommunityVO> getJoinCommunityList(JoinCommunityQuery query) {
        return null;
    }

    @Override
    public ExtendPageDTO<JoinCommunityVO> getNoJoinCommunityList(NoJoinCommunityQuery query) {
        return null;
    }

    @Override
    public JsonVO<String> becomeJoinCommunity(ToJoinCommunityDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> quitJoinCommunity(QuitJoinCommunityDTO dto) {
        return null;
    }

    @Override
    public JsonVO<CommunityAttrVO> getCommunityAttrList(CommunityAttrQuery query) {
        return null;
    }

    @Override
    public JsonVO<String> updateCommunityAttr(CommunityAttrDTO dto) {
        return null;
    }

    @Override
    @ApiOperation(value = "条件查询物业公司")
    @GetMapping(value = "queryCompany")
    public JsonVO<CompanyVO> queryCompany(CompanyQuery query) {
        return null;
    }

    @Override
    @ApiOperation(value = "分页查询物业公司")
    @GetMapping(value = "queryPageCompany")
    public JsonVO<PageDTO<CompanyDTO>> queryPageCompany(CompanyQuery query) {
        return null;
    }

    @Override
    @ApiOperation(value = "添加物业公司")
    @PostMapping(value = "addCompany")
    public JsonVO<CompanyVO> addCompany(@RequestBody CompanyDTO dto) {
        return null;
    }

    @Override
    @ApiOperation(value = "修改物业公司")
    @PutMapping(value = "modifyCompany")
    public JsonVO<CompanyVO> modifyCompany(@RequestBody CompanyDTO dto) {
        CompanyDTO companyDTO = new CompanyDTO();
        companyDTO.setTel("4141");
        CompanyVO companyVO = new CompanyVO();
        BeanUtil.copyProperties(companyDTO, companyVO);
        return JsonVO.success(companyVO);
    }

}
