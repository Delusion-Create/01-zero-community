package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;

@Getter
@Setter
@Data
public class AttrFileVO {
    @ApiModelProperty("文件真实名")
    private String fileRealName;

    @ApiModelProperty("文件保存名")
    private String fileSaveName;
}
