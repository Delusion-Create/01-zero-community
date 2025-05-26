package com.zeroone.star.propertymanage.service;

import com.zeroone.star.project.vo.JsonVO;

/**
 * @author ermali
 * @version 1.0
 */
public interface InvoiceTitleService {

    JsonVO<String> removeInvoiceTitle(String oiId);
}
