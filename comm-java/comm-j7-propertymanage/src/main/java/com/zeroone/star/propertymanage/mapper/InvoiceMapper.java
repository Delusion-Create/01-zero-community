package com.zeroone.star.propertymanage.mapper;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import org.apache.ibatis.annotations.Mapper;


import java.util.List;

/**
 * @author ermali
 * @version 1.0
 */

@Mapper
public interface InvoiceMapper {
    /**
     * 查询发票列表
     * @param query 查询参数
     * @return 发票列表
     */
    List<QueryInvoiceDTO> selectInvoice(InvoiceQuery query);

}
