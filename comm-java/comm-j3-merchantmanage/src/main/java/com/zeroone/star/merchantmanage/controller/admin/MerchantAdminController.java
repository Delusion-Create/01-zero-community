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

    @Override
    @ApiOperation("查询商户管理员信息")
    @GetMapping("/query")
    public JsonVO<PageDTO<MerchantAdminDTO>> queryMerchantAdmin(MerchantAdminQuery query) {
        return null;
    }

    @Override
    @ApiOperation("修改商户管理员限制登录状态")
    @PutMapping("/modify-status")
    public JsonVO<String> modifyMerchantAdminStatus(@RequestBody UpdateStatusDTO updateStatusDTO) {
        return null;
    }
}
