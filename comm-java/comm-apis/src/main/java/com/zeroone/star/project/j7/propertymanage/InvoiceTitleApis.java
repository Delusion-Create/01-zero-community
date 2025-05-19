package com.zeroone.star.project.j7.propertymanage;

import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：发票抬头apis
 * #Date: 2025/5/19 17:58
 */
public interface InvoiceTitleApis {


    /**
     * 发票抬头删除
     *
     * @param applyId 申请ID
     * @return 删除结果
     */

    JsonVO<String> removeInvoice(String applyId);
}
