package com.zeroone.star.project.vo.j6.contractmanagement.contractpartya;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 合同甲方修改结果视图对象
 * </p>
 */
@Data
@ApiModel("合同甲方修改结果")
public class ContractPartyUpdate {
    @ApiModelProperty(value = "操作结果描述", example = "修改成功")
    private String message;
}

