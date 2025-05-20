package com.zeroone.star.project.j7.propertymanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import springfox.documentation.spring.web.json.Json;

/**
 * @author neko
 * #Description：发票apis
 * #Date: 2025/5/19 17:58
 */
public interface InvoiceApis {

    /**
     * 发票信息查询
     *
     * @param query 查询条件
     * @return 发票信息列表
     */
    JsonVO<PageDTO<InvoiceDTO>> queryInvoice(InvoiceQuery query);

    /**
     * 获取发票详细
     *
     * @param applyId 申请Id
     * @return 详细发票信息
     */
    JsonVO<String> queryInvoiceDetail(String applyId);

}
