package com.zeroone.star.project.dto.j6.contractmanagement.contracttype;

import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.List;

/**
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractTypeSpecDTO {
    @ApiModelProperty(value = "合同类型号",example = "812025051827870055")
    private String contractTypeId;

    @ApiModelProperty(value = "总页数", example = "100")
    private Integer records;

    @ApiModelProperty(value = "是否查询显示", example = "Y")
    private String listShow;

    @ApiModelProperty(value = "规格是否显示", example = "Y")
    private String specShow;

    @ApiModelProperty(value = "是否必填", example = "Y")
    private String required;

    @ApiModelProperty(value = "总条数", example = "100000")
    protected Long total;
    @ApiModelProperty(value = "规格ID",example = "822020101329660070")
    private String specCd;
    @ApiModelProperty(value = "数据状态，详细参考c_status表，0：在用，1:失效")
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


    @ApiModelProperty(value = "当前页码数", example = "1")
    protected Long page;

}
