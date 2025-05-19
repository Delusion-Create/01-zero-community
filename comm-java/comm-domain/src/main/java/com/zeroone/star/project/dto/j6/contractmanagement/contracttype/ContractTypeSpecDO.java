package com.zeroone.star.project.dto.j6.contractmanagement.contracttype;

import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractTypeSpecDO {

    @ApiModelProperty(value = "合同类型号",example = "812025051827870055")
    private Integer contractTypeId;

    @ApiModelProperty(value = "总页数", example = "100")
    private Integer records;

    @ApiModelProperty(value = "是否查询显示", example = "Y")
    private String listShow;

    @ApiModelProperty(value = "规格是否显示", example = "Y")
    private String specShow;

    @ApiModelProperty(value = "是否必填", example = "Y")
    private String required;

    private String specCd;

    private Integer statusCd;

    @ApiModelProperty(value = "说明", example = "123")
    private String specHoldplace;

    @ApiModelProperty(value = "规格名称", example = "zszs")
    private String specName;

    @ApiModelProperty(value = "规格类型", example = "3344")
    private String specType;

    @ApiModelProperty(value = "规格值类型", example = "2002")
    private String specValueType;

    @ApiModelProperty(value = "商户号", example = "102024022637410237")
    private String storeId;
}
