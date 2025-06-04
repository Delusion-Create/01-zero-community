package com.zeroone.star.datamanager.controller;

import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.datamanager.service.PropertyManagementService;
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
import lombok.extern.slf4j.Slf4j;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;


/**
 * @author: dashuai
 * @Description: 物业公司controller层
 */
@Api(tags = "物业公司接口")
@RestController
@RequestMapping("/datamanager")
@Validated
@Slf4j
public class PropertyManagementController implements PropertyManagementApis {

    @Resource
    private PropertyManagementService propertyManagementService;


    @Override
    @ApiOperation("获取加入小区列表")
    @GetMapping("/joinCommunityList")
    public JsonVO<PageDTO<JoinCommunityVO>> getJoinCommunityList(@RequestParam("pageNum") long pageIndex, @RequestParam("pageSize") long pageSize, JoinCommunityQuery query) {
        PageDTO<JoinCommunityVO> pageDTOJsonVO = propertyManagementService.queryJoinCommunityList(pageIndex, pageSize, query);
        return JsonVO.success(pageDTOJsonVO);
    }

    @Override
    @ApiOperation("获取未加入小区列表")
    @GetMapping("/noJoinCommunityList/{communityMemberId}")
    public JsonVO<PageDTO<JoinCommunityVO>> getNoJoinCommunityList(NoJoinCommunityQuery query) {
        return null;
    }

    @Override
    @ApiOperation("成为加入小区")
    @PutMapping("/becomeJoinCommunity/{communityId}")
    public JsonVO<String> becomeJoinCommunity( ToJoinCommunityDTO dto) {
        return null;
    }

    @Override
    @ApiOperation("退出小区")
    @PutMapping("/quitJoinCommunity/{communityId}")
    public JsonVO<String> quitJoinCommunity(QuitJoinCommunityDTO dto) {
        return null;
    }

    @Override
    @ApiOperation("获取小区属性")
    @GetMapping("/getCommunityAttrList/{communityId}")
    public JsonVO<CommunityAttrVO> getCommunityAttr(CommunityAttrQuery query) {
        return null;
    }

    @Override
    @ApiOperation("修改小区属性")
    @PutMapping("/updateCommunityAttr")
    public JsonVO<String> updateCommunityAttr(@RequestBody CommunityAttrDTO dto) {
        return null;
    }

    @Override
    @ApiOperation("获取物业公司（条件+分页接口）")
    @GetMapping("/getCompanyList")
    public JsonVO<PageDTO<CompanyVO>> getCompanyList(CompanyQuery query){
        PageDTO<CompanyVO> result = propertyManagementService.getCompanyList(query);
        return JsonVO.success(result);
    }

    @Override
    @ApiOperation(value = "添加物业公司")
    @PostMapping(value = "/addCompany")
    public JsonVO<String> addCompany(@RequestBody CompanyDTO dto) {
        try{
            propertyManagementService.addCompany(dto);
            return JsonVO.success("添加成功");
        }catch (Exception e){
            log.error("添加失败:{}", e.getMessage());
            return JsonVO.fail("添加失败");
        }
    }

    @Override
    @ApiOperation(value = "修改物业公司")
    @PutMapping(value = "/modifyCompany/{storeId}")
    public JsonVO<String> modifyCompany(@PathVariable String storeId, @RequestBody CompanyDTO dto) {
        try {
            SStore updatedStore = propertyManagementService.modifyCompany(dto, storeId);
            return JsonVO.success(updatedStore.toString());
        } catch (Exception e) {
            log.error("修改失败", e);
            return JsonVO.fail("修改失败");
        }
    }

    @Override
    @ApiOperation(value = "删除物业公司")
    @DeleteMapping("/updateCompany/{companyId}")
    public JsonVO<String> deleteCompany(@RequestParam String companyId) {
        return null;
    }

    @Override
    @ApiOperation(value = "限制物业登录")
    @PutMapping("/limitCompanyLogin/{companyId}")
    public JsonVO<String> limitCompanyLogin(@RequestParam String companyId) {
        return null;
    }

    @Override
    @ApiOperation(value = "重置物业公司密码")
    @PutMapping("/resetCompanyPassword/{companyId}")
    public JsonVO<String> resetCompanyPassword(@RequestBody String companyId) {
        return null;
    }
}
