package com.zeroone.star.project.vo.j1.dashboard.console;

import com.alibaba.excel.annotation.ExcelProperty;
import lombok.Data;

/**
 * 投诉统计导出Excel专用VO
 */
@Data
public class ComplaintStatExcelVO {

    @ExcelProperty("投诉ID")
    private String complaintId;

    @ExcelProperty("投诉名称")
    private String complaintName;

    @ExcelProperty("投诉类型编码")
    private String typeCd;

    @ExcelProperty("社区ID")
    private String communityId;

    @ExcelProperty("商户/店铺ID")
    private String storeId;

    @ExcelProperty("业主ID")
    private String ownerId;

    @ExcelProperty("业主姓名")
    private String ownerName;

    @ExcelProperty("房间ID")
    private String roomId;

    @ExcelProperty("房间名称")
    private String roomName;

    @ExcelProperty("联系电话")
    private String tel;

    @ExcelProperty("投诉内容描述")
    private String context;

    @ExcelProperty("状态码（W:等待, C:完成）")
    private String state;

    @ExcelProperty("发起用户ID")
    private String startUserId;

    @ExcelProperty("创建时间")
    private String createTime;

    @ExcelProperty("状态码字段")
    private String statusCd;

}