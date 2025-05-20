package com.zeroone.star.project.dto.j3.reportconfiguration.message;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @author yu
 * @date 2025/5/19
 */
@ApiModel("报表信息DTO")
@Data
public class MessageDTO {
    @ApiModelProperty(value = "报表编号",example = "102021111204870302")
    private String customId;

    @ApiModelProperty(value = "组编号",example = "102021111007300001")
    private String groupId;

    @ApiModelProperty(value = "选项标题",example = "投诉咨询")
    private String title;

    @ApiModelProperty(value = "排序",example = "1")
    private int seq;

    @ApiModelProperty(value = "描述",example = "报修明细")
    private String remark;

    @ApiModelProperty(value = "创建时间",example = "2021-11-12 14:22:20")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private String createTime;

    @ApiModelProperty(value = "数据状态",example = "0")
    private String statusCd;
}
package com.zeroone.star.project.dto.j3.reportconfiguration.message;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("报表信息DTO")
public class MessageDTO extends MessageAddDTO {
    @ApiModelProperty(value = "报表编号", example = "102021111204870302")
    private String customId;

}
