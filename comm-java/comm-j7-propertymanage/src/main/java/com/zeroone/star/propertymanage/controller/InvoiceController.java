package com.zeroone.star.propertymanage.controller;

import com.alibaba.nacos.shaded.org.checkerframework.checker.units.qual.A;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/property-manage/invoice")
@Api(tags = "发票")
public class InvoiceController implements InvoiceApis {

    @ApiOperation(value = "查询发票列表")
    @GetMapping("/query-invoice")
    @Override
    public JsonVO<PageDTO<InvoiceDTO>> queryInvoice(InvoiceQuery query) {
         return null;
    }

    @ApiOperation(value = "获取发票详情")
    @GetMapping("/query-invoice-detail")
    @ApiImplicitParam(name = "applyId", value = "申请ID", required = true)
    @Override
    public JsonVO<String> queryInvoiceDetail(String applyId) {
        return null;
    }


}
