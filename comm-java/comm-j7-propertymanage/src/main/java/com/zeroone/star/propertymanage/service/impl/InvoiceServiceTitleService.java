package com.zeroone.star.propertymanage.service.impl;

import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.mapper.InvoiceTitleMapper;
import com.zeroone.star.propertymanage.service.InvoiceTitleService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

/**
 * @author ermali
 * @version 1.0
 */
@Service
public class InvoiceServiceTitleService implements InvoiceTitleService {

    @Autowired
    private InvoiceTitleMapper invoiceTitleMapper;

    /**
     * 删除发票抬头
     * @param oiId 编号
     * @return
     */
    @Override
    public JsonVO<String> removeInvoiceTitle(String oiId) {
        int oiID = invoiceTitleMapper.deleteInvoiceTitle(oiId);
        if (oiID == 0) {
            return JsonVO.fail("删除失败");
        }
        return JsonVO.success("删除成功");
    }
}
