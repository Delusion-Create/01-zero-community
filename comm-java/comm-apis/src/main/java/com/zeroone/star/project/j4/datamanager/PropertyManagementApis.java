package com.zeroone.star.project.j4.datamanager;

import com.zeroone.star.project.dto.ExtendPageDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.ToJoinCommunityDTO;
import com.zeroone.star.project.dto.j4.datamanager.*;
import com.zeroone.star.project.query.j4.datamanager.CommunityAttrQuery;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CommunityAttrVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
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
public interface PropertyManagementApis {
    // 玺朽

    /**
     * 获取加入小区列表
     * @param query
     * @return 获取加入小区列表
     */
    JsonVO<PageDTO<JoinCommunityVO>> getJoinCommunityList(JoinCommunityQuery query);

    /**
     * 获取未加入小区列表
     * @param query
     * @return
     */
    JsonVO<PageDTO<JoinCommunityVO>> getNoJoinCommunityList(NoJoinCommunityQuery query);

    /**
     * 成为加入小区
     * @param dto
     * @return ok
     */

    JsonVO<String> becomeJoinCommunity(ToJoinCommunityDTO dto);

    /**
     * 退出小区
     * @param dto
     * @return ok
     */
    JsonVO<String> quitJoinCommunity(QuitJoinCommunityDTO dto);

    /**
     * 获取小区属性
     * @param query
     * @return 小区属性
     */
    JsonVO<CommunityAttrVO> getCommunityAttr(CommunityAttrQuery query);

    /**
     * 修改小区属性
     * @param dto
     * @return ok
     */
    JsonVO<String> updateCommunityAttr(CommunityAttrDTO dto);
    //玺朽

    // 慢慢升空

    /**
     * 条件查询物业公司
     * @param query
     * @return
     */
    JsonVO<String> queryCompany(CompanyQuery query);

    /**
     * 分页查询物业公司
     *
     * @param query
     * @return
     */
    JsonVO<PageDTO<CompanyVO>> queryPageCompany(CompanyQuery query);

    /**
     * 新增物业公司
     *
     * @param dto
     * @return
     */
    JsonVO<String> addCompany(CompanyDTO dto);

    /**
     * 修改物业公司
     *
     * @param dto
     * @return
     */
    JsonVO<String> modifyCompany(CompanyDTO dto);
    // 慢慢升空

    //叶落孤城
    @ApiOperation("删除物业公司")
    @DeleteMapping("/deleteCompany")
    JsonVO<String> deleteCompany(@RequestBody AllCompanyDTO dto);

    @ApiOperation("限制物业登录")
    @PutMapping("/limitCompanyLogin")
    JsonVO<String> limitCompanyLogin(@RequestBody LimitLoginCompanyDTO dto);

    @ApiOperation("重置物业密码")
    @PutMapping("/resetCompanyPassword")
    JsonVO<String> resetCompanyPassword(@RequestBody RequstPasswordCompanyDTO dto);
    //叶落孤城
}
