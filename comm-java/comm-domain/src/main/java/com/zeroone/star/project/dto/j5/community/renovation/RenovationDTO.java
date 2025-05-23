package com.zeroone.star.project.dto.j5.community.renovation;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @className: RenovationDTO
 * @author: powfu
 * @date: 19/5/2025 下午9:39
 * @Version: 1.0
 * @description: 装修数据传输对象
 */
@Data
@ApiModel("装修模型")
public class RenovationDTO extends RenovationAddDTO{
    @ApiModelProperty(value = "主键id", example = "172021092826300043")
    private String rId;
    @ApiModelProperty(value = "状态", example = "1000")  //1000 待审核 2000 审核不通过 3000 装修中 4000 待验收 5000 验收成功 6000 验收失败
    private String state;
    @ApiModelProperty(value = "是否违规", example = "Y")  //Y违规 N正常
    private String isViolation;
    @ApiModelProperty(value = "是否延期", example = "N")  //Y违规 N正常
    private String isPostpone;
}
