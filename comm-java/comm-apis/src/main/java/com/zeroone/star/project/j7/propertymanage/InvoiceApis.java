package com.zeroone.star.project.j7.propertymanage;

import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoicePhotoUploadQuery;
import com.zeroone.star.project.query.j7.propertymanage.invoice.RegisterInvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：发票apis
 * #Date: 2025/5/19 17:58
 */
public interface InvoiceApis {

    public JsonVO registerInvoiceApply(RegisterInvoiceQuery requestParam);


    public JsonVO uploadInvoicePhoto(InvoicePhotoUploadQuery requestParam);
}