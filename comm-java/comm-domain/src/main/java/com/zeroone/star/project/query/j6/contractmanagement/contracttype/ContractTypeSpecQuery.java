package com.zeroone.star.project.query.j6.contractmanagement.contracttype;

import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * 用于接收前端传来的分页查询条件
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractTypeSpecQuery {
    @ApiModelProperty(value = "合同类型拓展名",example = "eee")
    private String specName;
    @ApiModelProperty(value = "规格是否展示",example = "是")
    private String specShow;
    @ApiModelProperty(value = "合同类型号",example = "812025051815360031")
    private String contractTypeId;
    @ApiModelProperty(value = "规格ID",example = "822020101329660070")
    private String specCd;
    @ApiModelProperty(value = "页码",example = "1")
    private Integer page;
    @ApiModelProperty(value = "条数",example = "10")
    private Integer row;

}
