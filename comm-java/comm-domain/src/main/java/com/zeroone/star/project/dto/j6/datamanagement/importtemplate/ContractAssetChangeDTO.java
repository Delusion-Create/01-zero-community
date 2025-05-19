package com.zeroone.star.project.dto.j6.datamanagement.importtemplate;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotEmpty;
import java.util.List;

@Data
@ApiModel("合同资产变更DTO")
public class ContractAssetChangeDTO {
    @ApiModelProperty(value = "合同ID", required = true, example = "21321312312")
    @NotBlank(message = "合同ID不能为空")
    private String contractId;

    @ApiModelProperty(value = "房屋ID列表", required = true)
    @NotEmpty(message = "至少需要一个房屋ID")
    private List<String> roomIds;

    @ApiModelProperty(value = "变更说明", required = true, example = "调整合同关联房屋")
    @NotBlank(message = "变更说明不能为空")
    private String changeDescription;
}
