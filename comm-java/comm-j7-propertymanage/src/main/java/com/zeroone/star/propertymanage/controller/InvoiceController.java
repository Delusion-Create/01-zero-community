package com.zeroone.star.propertymanage.controller;

import cn.hutool.core.bean.BeanUtil;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.AddInvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoicePhotoUploadDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.service.InvoiceService;
import io.swagger.annotations.*;
import lombok.RequiredArgsConstructor;

import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import com.zeroone.star.project.query.j7.propertymanage.invoice.RegisterInvoiceQuery;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.multipart.MultipartFile;

import java.util.List;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/property-manage/invoice")
@Api(tags = "发票")
@RequiredArgsConstructor
public class InvoiceController implements InvoiceApis {

    @Autowired
    private InvoiceService invoiceService;

    /**
     * 获取发票列表
     * @author ermali
     * @param query 查询条件
     * @return
     */
    @ApiOperation(value = "获取发票列表 (条件+分页)")
    @GetMapping("/query-invoice")
    @Override
    public JsonVO<PageDTO<QueryInvoiceDTO>> queryInvoice(InvoiceQuery query) {
        return invoiceService.listInvoice(query);
    }

    /**
     * 获取发票详情
     * @author ermali
     * @param applyId 申请ID
     * @param communityId 小区ID
     * @return
     */
    @ApiOperation(value = "获取发票详情")
    @GetMapping("/query-invoice-detail")
    @ApiImplicitParams ({
        @ApiImplicitParam(name = "applyId", value = "申请ID", required = true),
        @ApiImplicitParam(name = "communityId", value = "小区ID", required = true)
    })
    @Override
    public JsonVO<String> queryInvoiceDetail(String applyId,String communityId) {
        return null;
    }

    /**
     * 申请发票
     * @author douya266
     * @param addInvoiceDTO 添加发票信息
     * @return
     */

    @ApiOperation(value = "申请发票")
    @PostMapping("/add-invoice")
    @Override
    public JsonVO<String> addInvoice(@RequestBody AddInvoiceDTO addInvoiceDTO) {
        return null;
    }

    /**
     * 审核发票
     * @author douya266
     * @param invoiceDTO 审核发票信息
     * @return
     */
    @ApiOperation(value = "审核发票")
    @PutMapping("/update-invoice-status")
    @Override
    public JsonVO<String> auditInvoice(@RequestBody InvoiceDTO invoiceDTO) {
        // 1.将DTO对象转换为实体对象
        Invoice invoice = BeanUtil.copyProperties(invoiceDTO, Invoice.class);
        invoice.setState("U");
        invoiceService.updateById(invoice);
        return BeanUtil.copyProperties(invoice, JsonVO.class);
    }

    /**
     * 删除发票
     * @author douya266
     * @param invoiceId 发票ID
     * @return
     */
    @ApiOperation(value = "删除发票")
    @DeleteMapping("/delete-invoice")
    @Override
    public JsonVO<String> deleteInvoice( String invoiceId) {

        return invoiceService.removeById(invoiceId) ? JsonVO.success("删除成功") : JsonVO.fail("删除失败");
    }


    @ApiOperation(value = "上传发票")
    @PostMapping("upload-invoice")
    @Override
    public JsonVO<List<String>> uploadInvoicePhoto(@RequestParam("applyId") String applyId,
                                                   @RequestParam("communityId") String communityId,
                                                   @RequestPart("uploadFiles") List<MultipartFile> uploadFiles) {
        InvoicePhotoUploadDTO invoicePhotoUploadDTO = InvoicePhotoUploadDTO.builder()
                .applyId(applyId)
                .communityId(communityId)
                .files(uploadFiles)
                .build();

        return JsonVO.create(invoiceService.uploadInvoicePhoto(invoicePhotoUploadDTO), 200, "文件上传成功");
    }

    @ApiOperation(value = "登记发票")
    @PostMapping("register-invoice")
    @Override
    public JsonVO registerInvoiceApply(@RequestBody RegisterInvoiceQuery requestParam) {
        // TODO: 业务逻辑未实现，会触发更新invoice_apply表和记录invoice_event
        return null;
    }

}
