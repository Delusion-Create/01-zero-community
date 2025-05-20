package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.dto.j7.propertymanage.invoice.AddInvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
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
@RequestMapping("/property-manage/invoice")
@Api(tags = "发票")
public class InvoiceController implements InvoiceApis {
    //
    @ApiOperation(value = "申请发票")
    @PostMapping
    @Override
    public JsonVO<String> addInvoice(@RequestBody AddInvoiceDTO addInvoiceDTO) {
        return null;
    }

    @ApiOperation(value = "审核发票")
    @PutMapping
    @Override
    public JsonVO<String> auditInvoice(@RequestBody InvoiceDTO invoiceDTO) {
        return null;
    }

    @ApiOperation(value = "删除发票")
    @DeleteMapping
    @Override
    public JsonVO<String> deleteInvoice(String invoiceId) {
        return null;
    }
}
