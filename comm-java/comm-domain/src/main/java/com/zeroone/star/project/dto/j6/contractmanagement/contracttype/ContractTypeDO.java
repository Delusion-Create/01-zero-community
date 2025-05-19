package com.zeroone.star.project.dto.j6.contractmanagement.contracttype;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.Date;

/**
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractTypeDO {
    @ApiModelProperty(value = "合同类型号", example = "812025051807070581")
    private String contractTypeId;
    @ApiModelProperty(value = "合同类型名", example = "zszs")
    private String typeName;
    @ApiModelProperty(value = "审计号", example = "1001")
    private String audit;
    @ApiModelProperty(value = "是否默认", example = "F")
    private char isDefault;
    @ApiModelProperty(value = "商店号", example = "102025040775320034")
    private String storeId;
    @ApiModelProperty(value = "合同类型创建时间", example = "2025-05-18 16:27:08")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    private Integer   statusCd;
    @ApiModelProperty(value = "描述", example = "xxxxxxxzszs2")
    private String remark;


}
