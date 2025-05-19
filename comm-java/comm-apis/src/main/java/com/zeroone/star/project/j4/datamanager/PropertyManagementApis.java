package com.zeroone.star.project.j4.datamanager;

import com.zeroone.star.project.dto.ExtendPageDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.ToJoinCommunityDTO;
import com.zeroone.star.project.query.j4.datamanager.CommunityAttrQuery;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CommunityAttrVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import io.swagger.annotations.ApiOperation;

/**
 * @Author: dashuai
 * @Description:
 * 物业公司接口
 * 包含获取物业公司列表、添加物业公司、修改物业公司、删除物业公司、限制物业登录、重置物业密码、
 * 获取加入小区列表、加入小区、退出小区、修改小区功能
 * 负责人：
 * 慢慢升空、叶落孤城、玺朽
 */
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

    /**
     * 条件查询物业公司
     * @param storeId
     * @param storeName
     * @param tel
     * @return
     */
    JsonVO<CompanyVO> queryCompany(String storeId, String storeName, String tel);

    /**
     * 分页查询物业公司
     * @param query
     * @return
     */
    JsonVO<PageDTO<CompanyDTO>> queryPageCompany(CompanyQuery query);

    /**
     * 新增物业公司
     *
     * @param dto
     * @return
     */
    JsonVO<CompanyVO> addCompany(CompanyDTO dto);

    /**
     * 修改物业公司
     *
     * @param dto
     * @return
     */
    JsonVO<CompanyVO> modifyCompany(CompanyDTO dto);
    // 慢慢升空


}
