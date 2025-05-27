package com.zeroone.star.propertymanage.service;

import com.zeroone.star.project.vo.JsonVO;

/**
 * @author ermali
 * @version 1.0
 */
public interface InvoiceTitleService {

    /**
     * 删除发票抬头
     *
     * @param oiId 发票抬头编号
     * @return 删除结果
     */
    int  removeInvoiceTitle(String oiId);
}
