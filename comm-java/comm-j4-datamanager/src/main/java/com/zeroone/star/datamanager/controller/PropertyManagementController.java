package com.zeroone.star.datamanager.controller;

import com.zeroone.star.datamanager.service.PropertyManagementService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.*;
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
import java.util.List;


/**
 * @Author: dashuai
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
    @ApiOperation(value = "条件查询物业公司")
    @GetMapping(value = "queryCompany")
    public JsonVO<String> queryCompany(@RequestParam(value = "storeId", required = false) String storeId,
                                       @RequestParam(value = "storeName", required = false) String storeName,
                                       @RequestParam(value = "tel", required = false) String tel) {
        CompanyQuery query = new CompanyQuery();
        query.setStoreId(storeId);
        query.setStoreName(storeName);
        query.setTel(tel);
        List<CompanyVO> companyList = propertyManagementService.queryCompanyList(query);
        return JsonVO.success(companyList.toString());
    }

    @Override
    @ApiOperation(value = "分页查询物业公司")
    @GetMapping(value = "queryPageCompany")
    public JsonVO<PageDTO<CompanyVO>> queryPageCompany(@RequestParam("pageNum") Long pageIndex, @RequestParam("pageSize") Long pageSize) {
        PageDTO<CompanyVO> pageResult = propertyManagementService.queryPageCompany(pageIndex, pageSize);
        return JsonVO.success(pageResult);
    }

    @Override
    @ApiOperation(value = "添加物业公司")
    @PostMapping(value = "addCompany")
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
    @PutMapping(value = "modifyCompany")
    public JsonVO<String> modifyCompany(@RequestBody CompanyDTO dto) {
        try {
            if (dto.getStoreId() == null) {
                return JsonVO.fail("编号不能为空");
            }
            if (dto.getStoreName() == null) {
                return JsonVO.fail("名称不能为空");
            }else if(dto.getAddress() == null) {
                return JsonVO.fail("地址不能为空");
            }else if(dto.getTel() == null) {
                return JsonVO.fail("电话不能为空");
            }else if(dto.getUserName() == null) {
                return JsonVO.fail("公司法人不能为空");
            }else if(dto.getCreateDate() == null) {
                return JsonVO.fail("成立日期不能为空");
            }else if(dto.getNearbyLandmarks() == null) {
                return JsonVO.fail("地标不能为空");
            }
            propertyManagementService.modifyCompany(dto);
            return JsonVO.success("修改成功");
        }catch (Exception e) {
            log.error("修改失败: {}", e.getMessage());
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
