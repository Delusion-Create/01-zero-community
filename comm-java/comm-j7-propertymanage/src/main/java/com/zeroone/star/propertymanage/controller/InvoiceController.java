package com.zeroone.star.propertymanage.controller;

import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
import io.swagger.annotations.Api;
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

}
