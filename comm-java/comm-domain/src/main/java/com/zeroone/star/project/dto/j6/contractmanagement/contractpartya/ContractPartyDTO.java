package com.zeroone.star.project.dto.j6.contractmanagement.contractpartya;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotNull;

/**
 * <p>
 * 合同甲方数据传输对象（用于修改操作）
 * </p>
 */

@Data
@ApiModel("合同甲方修改数据对象")
public class ContractPartyDTO {
    @NotNull(message="甲方不能为空")
    @ApiModelProperty(value = "甲方名称", required = true, example = "01星球科技有限公司")
    private String party_a;
    @NotNull(message="甲方不能为空")
    @ApiModelProperty(value = "甲方联系人", required = true, example = "东东哥")
    private String a_contacts;
    @NotNull(message="联系电话不能为空")
    @ApiModelProperty(value = "联系电话", required = true, example = "18098987676")
    private String a_link;
}
