package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import java.time.LocalDateTime;

@Getter
@Setter
@ToString
@ApiModel("合同附件数据模型")
public class ContractFileVo {
    @ApiModelProperty(value = "合同附件ID")
    String contractFileId;
    @ApiModelProperty(value = "合同ID")
    String contractId;
    @ApiModelProperty(value = "创建时间")
    LocalDateTime createTime;
    @ApiModelProperty(value = "文件真实名称")
    String fileRealName;
    @ApiModelProperty(value = "文件保存名称")
    String fileSaveName;
    @ApiModelProperty(value = "文件状态，0可用，1不可用")
    int statusCd;
}
