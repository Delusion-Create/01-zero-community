package com.zeroone.star.project.j4.datamanager;

import com.zeroone.star.project.dto.ExtendPageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.ToJoinCommunityDTO;
import com.zeroone.star.project.query.j4.datamanager.CommunityAttrQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CommunityAttrVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyListVO;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestParam;

import java.util.Map;

/**
 * @Author: dashuai
 * @Description:
 * 物业公司接口
 * 包含获取物业公司列表、添加物业公司、修改物业公司、删除物业公司、限制物业登录、重置物业密码、
 * 获取加入小区列表、加入小区、退出小区、修改小区功能
 * 负责人：
 * 慢慢升空、叶落孤城、玺朽
 */
@Api(tags = "物业公司接口")
public interface PropertyManagementApis {
    // 玺朽
    @ApiOperation("获取加入小区列表")
    ExtendPageDTO<JoinCommunityVO> getJoinCommunityList(JoinCommunityQuery query);
    @ApiOperation("获取未加入小区列表")
    ExtendPageDTO<JoinCommunityVO> getNoJoinCommunityList(NoJoinCommunityQuery query);

    @ApiOperation("成为加入小区")
    JsonVO<String> becomeJoinCommunity(ToJoinCommunityDTO dto);
    @ApiOperation("退出小区")
    JsonVO<String> quitJoinCommunity(QuitJoinCommunityDTO dto);
    @ApiOperation("获取小区属性")
    JsonVO<CommunityAttrVO> getCommunityAttrList(CommunityAttrQuery query);
    @ApiOperation("修改小区属性")
    JsonVO<String> updateCommunityAttr(CommunityAttrDTO dto);
    //玺朽

    // 慢慢升空
    @ApiOperation("获取物业公司列表")
    @GetMapping("/getCompanyList")
    JsonVO<CompanyListVO> getCompanyList(@RequestParam Map<String, Object> condition);

    @ApiOperation("分页获取物业公司列表")
    @GetMapping("/getPageCompanyList")
    JsonVO<PageDTO<CompanyDTO>> getPageCompanyList(@RequestParam Map<String, Object> condition);

    @ApiOperation("新增物业公司")
    @GetMapping("/saveCompany")
    JsonVO<CompanyListVO> saveCompany(@RequestBody CompanyDTO dto);

    @ApiOperation("修改物业公司")
    @GetMapping("/updateCompany")
    JsonVO<CompanyListVO> updateCompany(@RequestBody CompanyDTO dto);
    // 慢慢升空

    //叶落孤城
    @ApiOperation("删除物业公司")
    @GetMapping("/deleteCompany")
    JsonVO<CompanyListVO> deleteCompany(@RequestParam Map<String, Object> condition);

    @ApiOperation("限制物业登录")
    @GetMapping("/limitCompanyLogin")
    JsonVO<CompanyListVO> limitCompanyLogin(@RequestParam Map<String, Object> condition);

    @ApiOperation("重置物业密码")
    @GetMapping("/resetCompanyPassword")
    JsonVO<CompanyListVO> resetCompanyPassword(@RequestParam Map<String, Object> condition);
    //叶落孤城

}
