package com.zeroone.star.project.dto.j6.contractmanagement.contracttype;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;
import org.springframework.beans.BeanUtils;

import javax.validation.constraints.NotBlank;
import java.util.Date;

/**
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractTypeDTO {
    @ApiModelProperty(value = "审计号", example = "1001")
    private String audit;

    @ApiModelProperty(value = "审计名", example = "审核")
    @NotBlank(message = "审计名不能为空")
    private String auditName;

    @ApiModelProperty(value = "社区号", example = "2025041251140067")
    @NotBlank(message = "社区号不能为空")
    private String communityId;

    @ApiModelProperty(value = "合同类型号", example = "812025051807070581")
//    @NotBlank(message = "合同类型号不能为空")
    private String  contractTypeId;

    @ApiModelProperty(value = "合同类型创建时间", example = "2025-05-18 16:27:08")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    @ApiModelProperty(value = "描述", example = "xxxxxxxzszs2")
    private String remark;

    @ApiModelProperty(value = "数据状态", example = "0")
    private Integer statusCd;

    @ApiModelProperty(value = "商店号", example = "102025040775320034")
//    @NotBlank(message = "商店号不能为空")
    private String storeId;

    @ApiModelProperty(value = "合同类型名", example = "zszs")
    @NotBlank(message = "合同类型名不能为空")
    private String typeName;

}
