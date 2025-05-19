package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.Invoicetitle.AddInvoicetitleDTO;
import com.zeroone.star.project.dto.j7.propertymanage.Invoicetitle.InvoicetitleDTO;
import com.zeroone.star.project.j7.propertymanage.InvoiceTitleApis;
import com.zeroone.star.project.query.j7.propertymanage.Invoicetitle.InvoicetitleQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/property-manage/invoice-title")
@Api(tags = "发票抬头")
public class InvoiceTitleController implements InvoiceTitleApis {
    @ApiOperation("查询发票抬头数据")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<InvoicetitleDTO>> queryInvoiceTitle(@RequestBody InvoicetitleQuery query) {
        return null;
    }
    @ApiOperation("添加发票抬头数据")
   @PostMapping("/add")
    @Override
    public JsonVO<String> addInvoiceTitle(@RequestBody AddInvoicetitleDTO addInvoicetitleDTO) {
        return null;
    }
    @ApiOperation("修改发票抬头数据")
    @PutMapping("/modify")
    @Override
    public JsonVO<String> modifyInvoiceTitle(@RequestBody InvoicetitleDTO invoicetitleDTO) {
        return null;
    }
}
