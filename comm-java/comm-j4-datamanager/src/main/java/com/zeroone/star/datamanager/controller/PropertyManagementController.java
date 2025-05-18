package com.zeroone.star.datamanager.controller;

import com.zeroone.star.project.dto.ExtendPageDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.ToJoinCommunityDTO;
import com.zeroone.star.project.j4.datamanager.PropertyManagementApis;
import com.zeroone.star.project.query.j4.datamanager.CommunityAttrQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CommunityAttrVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyListVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.Map;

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
    public JsonVO<CompanyListVO> getCompanyList(Map<String, Object> condition) {
        return null;
    }

    @Override
    public JsonVO<PageDTO<CompanyDTO>> getPageCompanyList(Map<String, Object> condition) {
        return null;
    }

    @Override
    public JsonVO<CompanyListVO> saveCompany(CompanyDTO dto) {
        return null;
    }

    @Override
    public JsonVO<CompanyListVO> updateCompany(CompanyDTO dto) {
        return null;
    }

    @Override
    public JsonVO<CompanyListVO> deleteCompany(Map<String, Object> condition) {
        return null;
    }

    @Override
    public JsonVO<CompanyListVO> limitCompanyLogin(Map<String, Object> condition) {
        return null;
    }

    @Override
    public JsonVO<CompanyListVO> resetCompanyPassword(Map<String, Object> condition) {
        return null;
    }
}
