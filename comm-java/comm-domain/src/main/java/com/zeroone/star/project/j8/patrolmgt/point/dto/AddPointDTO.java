package com.zeroone.star.project.j8.patrolmgt.point.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
//
/**
 * 添加巡检点模型类
 */
@ApiModel("添加巡检点模型类")
@Data
public class AddPointDTO {
    @ApiModelProperty(value="巡检名称",example="1",required=true)
    private String inspectionName;
    @ApiModelProperty(value="巡检类型",example="2002",required=true)
    private String pointObjType;
    @ApiModelProperty(value="对象名称",example="1",required=true)
    private String pointObjName;
    @ApiModelProperty(value="巡检项目",example="102024022168537630",required=true)
    private String itemId;
    @ApiModelProperty(value="nfc编码",example="")
    private String nfcCode;
    @ApiModelProperty(value="备注",example="")
    private String remark;
    @ApiModelProperty(value="小区ID",example="2024012252790005",required=true)
    private String communityId;
    @ApiModelProperty(value="对象ID",example="-1",required=true)
    private String pointObjId;
}
