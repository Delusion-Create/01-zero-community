package com.zeroone.star.project.vo.j6.contractmanagement.contracttype;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("合同类型模板对象")
public class ContractTypeTemplateVO {
    /**
     * 模板ID
     */
    @ApiModelProperty(value = "模板ID", example = "822021111065340002")
    private String templateId;

    /**
     * 合同类型ID
     */
    @ApiModelProperty(value = "合同类型ID", example = "812021111097320001")
    private String contractTypeId;

    /**
     * 商户ID
     */
    @ApiModelProperty(value = "商户ID", example = "402021080402040153")
    private String storeId;

    /**
     * 模板内容
     */
    @ApiModelProperty(value = "模板内容", example = "<h1 align=\"center\">　　<table class=\"table table-bordered\"><tbody><tr><td><p style=\"margin-left: 50px;\"><span style=\"color: rgb(0, 0, 0);\">&nbsp;发包方：(盖章) 承包方(盖章)</span><br></p></td><td><p style=\"margin-left: 100px;\"><span style=\"color: rgb(0, 0, 0);\">代表人(签字) 代表人(签字)</span><br></p></td></tr></tbody></table><p><br></p><p>　　</p><p>　　 年 月 日<span style=\"background-color: rgb(255, 255, 255); color: rgb(255, 255, 255);\">#甲方#</span></p>")
    private String context;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    @ApiModelProperty(value = "创建时间", example = "2025-05-18 16:52:05")
    private LocalDateTime createTime;

    /**
     * 状态值
     */
    @ApiModelProperty(value = "状态值", example = "0")
    private String statusCd;
}
