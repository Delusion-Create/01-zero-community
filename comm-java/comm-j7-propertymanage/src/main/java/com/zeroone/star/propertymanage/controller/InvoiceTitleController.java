package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.j7.propertymanage.InvoiceTitleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.DeleteMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/property-manage/invoice-title")
@Api(tags = "发票抬头")
public class InvoiceTitleController implements InvoiceTitleApis {

    @ApiOperation(value = "删除发票抬头")
    @ApiImplicitParam(name = "applyId", value = "申请Id", required = true)
    @DeleteMapping("/remove-invoicetitle")
    @Override
    public JsonVO<String> removeInvoice(String applyId) {
        return null;
    }
}
