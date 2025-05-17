package com.zeroone.star.j4.datamanager;

import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyListVO;
import com.zeroone.star.project.vo.j4.datamanager.PaginationResultVO;
import io.swagger.annotations.Api;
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
@Api(tags = "物业公司接口")
public interface PropertyManagementApis {

    @ApiOperation("获取物业公司列表")
    JsonVO<CompanyListVO> getCompanyList(CompanyQuery query);

    @ApiOperation("分页获取物业公司列表")
    JsonVO<PaginationResultVO<CompanyListVO>> getPageCompanyList(CompanyQuery query);

    @ApiOperation("新增物业公司")
    JsonVO<CompanyListVO> saveCompany(CompanyDTO dto);

    @ApiOperation("修改物业公司")
    JsonVO<CompanyListVO> updateCompany(CompanyDTO dto);


}
