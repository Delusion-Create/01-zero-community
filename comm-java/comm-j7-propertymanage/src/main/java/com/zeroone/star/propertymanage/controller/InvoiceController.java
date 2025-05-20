package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoicePhotoUploadQuery;
import com.zeroone.star.project.query.j7.propertymanage.invoice.RegisterInvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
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

    @ApiOperation(value = "登记发票")
    @PostMapping("register")
    @Override
    public JsonVO registerInvoiceApply(@RequestBody RegisterInvoiceQuery requestParam) {
        // TODO: 业务逻辑未实现，会触发更新invoice_apply表和记录invoice_event
        return null;
    }

    @ApiOperation(value = "上传发票")
    @PostMapping("uploadPhoto")
    @Override
    public JsonVO uploadInvoicePhoto(@RequestBody InvoicePhotoUploadQuery requestParam) {
        return null;
    }
}
