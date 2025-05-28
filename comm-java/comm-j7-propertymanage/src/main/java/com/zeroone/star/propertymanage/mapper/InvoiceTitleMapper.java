package com.zeroone.star.propertymanage.mapper;

import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

/**
 * @author 任彦屹
 * @version 1.0
 */

@Mapper
public interface InvoiceTitleMapper {
    /**
     * 删除发票抬头
     * @param oiId 编号
     * @return
     */
    int deleteInvoiceTitle(@Param("oiId") String oiId);
}
