package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.dto.j7.propertymanage.invoice.AddInvoiceDTO;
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
    @PutMapping
    @Override
    public JsonVO<String> addInvoice(@RequestBody AddInvoiceDTO addInvoiceDTO) {
        return null;
    }
}
