package com.zeroone.star.merchantmanage.controller.admin;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.merchantmanage.admin.MerchantAdminDTO;
import com.zeroone.star.project.dto.j3.merchantmanage.admin.UpdateStatusDTO;
import com.zeroone.star.project.j3.merchantmanage.admin.MerchantAdminApis;
import com.zeroone.star.project.query.j3.merchantmanage.admin.MerchantAdminQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/merchantadmin")
@Api(tags = "商户管理员管理")
public class MerchantAdminController implements MerchantAdminApis {
    /**
     * 获取商户管理员列表（条件+分页）
     * @param query 查询条件
     * @return 商户管理员信息列表
     */
    @Override
    @ApiOperation("获取商户管理员列表（条件+分页）")
    @GetMapping("/query")
    public JsonVO<PageDTO<MerchantAdminDTO>> queryMerchantAdmin(MerchantAdminQuery query) {
        return null;
    }
    /**
     * 限制登录
     * @param updateStatusDTO 更新状态信息
     * @return 修改结果信息
     */
    @Override
    @ApiOperation("限制登录")
    @PutMapping("/modify-status")
    public JsonVO<String> modifyMerchantAdminStatus(@RequestBody UpdateStatusDTO updateStatusDTO) {
        return null;
    }
}
