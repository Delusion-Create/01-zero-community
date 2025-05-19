package com.zeroone.star.project.vo.j6.contractmanagement.contracttype;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("合同扩展元数据响应VO")
public class ContractExtMetaVO {
    @ApiModelProperty("规格ID")
    private String specId;

    @ApiModelProperty("合同类型ID")
    private Long contractTypeId;

    @ApiModelProperty("规格名称")
    private String specName;

    @ApiModelProperty("说明")
    private String description;

    @ApiModelProperty("是否必填")
    private Boolean required;

    @ApiModelProperty("是否展示")
    private Boolean display;

    @ApiModelProperty("值类型")
    private String valueType;

    @ApiModelProperty("规格类型")
    private String specType;

    @ApiModelProperty("是否参与查询")
    private Boolean queryDisplay;

    @ApiModelProperty("创建时间")
    private LocalDateTime createTime;
    @ApiModelProperty("状态码")
    private Integer code;

}