package com.zeroone.star.merchantmanage.controller.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.merchantmanage.message.MerchantDTO;
import com.zeroone.star.project.j3.merchantmanage.message.MerchantMessageApis;
import com.zeroone.star.project.query.j3.merchantmanage.message.MerchantQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/merchantmessage")
@Api(tags = "商户信息管理")
public class MerchantMessageController implements MerchantMessageApis {
    @Override
    @ApiOperation("查询商户信息")
    @GetMapping("/query")
    public JsonVO<PageDTO<MerchantDTO>> queryMerchant(MerchantQuery query) {
        return null;
    }
}
