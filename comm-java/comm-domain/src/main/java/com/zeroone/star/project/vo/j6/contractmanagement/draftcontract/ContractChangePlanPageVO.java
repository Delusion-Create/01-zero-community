package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import com.fasterxml.jackson.annotation.JsonFormat;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractChangePlanDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;
import org.springframework.format.annotation.DateTimeFormat;

import javax.validation.constraints.NotBlank;
import java.time.LocalDateTime;

/**
 * <p>
 * 描述：获取合同修改记录数据传输对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 5544
 * @version 1.0.0
 */
@Getter
@Setter
@ToString
@ApiModel("获取合同修改记录数据传输对象")
public class ContractChangePlanPageVO extends ContractChangePlanDTO {
    @ApiModelProperty(value = "修改人id")
    String changePerson;
    @ApiModelProperty(value = "修改人名称")
    String changePersonName;
    @ApiModelProperty(value = "计划id")
    String planId;
    @ApiModelProperty(value = "计划类型名称")
    String planTypeName;
    @ApiModelProperty(value = "计划备注")
    String remark;
    @ApiModelProperty(value = "计划状态")
    String state;
    @ApiModelProperty(value = "计划状态名称")
    String stateName;
    @ApiModelProperty(value = "不知道")
    String storeId;
    @ApiModelProperty(value = "状态")
    String statusCd;
    @ApiModelProperty(value = "创建时间")
    LocalDateTime createTime;

}