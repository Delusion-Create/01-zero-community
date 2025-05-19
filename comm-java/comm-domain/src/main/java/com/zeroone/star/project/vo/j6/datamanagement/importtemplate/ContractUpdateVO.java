package com.zeroone.star.project.vo.j6.datamanagement.importtemplate;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import javax.validation.constraints.Pattern;
import java.util.Date;

@Data
@ApiModel("合同变更详情VO")
public class ContractUpdateVO {
    @ApiModelProperty(value = "ID", example = "2c9f858081a1b3f40181a1b437b00001")
    private String id;

    @ApiModelProperty(value = "合同名称", example = "办公楼租赁合同")
    private String contractName;

    @ApiModelProperty(value = "合同编号", example = "HT20230518001")
    private String contractCode;

    @ApiModelProperty(value = "合同类型", example = "租赁合同")
    private String contractType;

    @ApiModelProperty(value = "甲方", required = true, example = "XX物业管理有限公司")
    private String partyA;

    @ApiModelProperty(value = "甲方联系人", required = true, example = "张经理")
    private String partyAContact;

    @ApiModelProperty(value = "甲方联系电话", required = true, example = "13800138000")
    private String aLink;

    @ApiModelProperty(value = "乙方", required = true, example = "XX科技有限公司")
    private String partyB;

    @ApiModelProperty(value = "乙方联系人", required = true, example = "李总")
    private String partyBContact;

    @ApiModelProperty(value = "乙方联系电话", required = true, example = "13900139000")
    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "联系电话格式不正确")
    private String bLink;

    @ApiModelProperty(value = "变更类型", example = "主体变更")
    private String changeType;

    @ApiModelProperty(value = "经办人", example = "张三")
    private String operator;

    @ApiModelProperty(value = "开始时间", required = true, example = "2023-06-01")
    private Date startTime;

    @ApiModelProperty(value = "结束时间", required = true, example = "2024-05-31")
    private Date endTime;

    @ApiModelProperty(value = "申请时间", example = "2023-05-18 14:30:00")
    private Date applyTime;

    @ApiModelProperty(value = "变更说明", example = "因公司重组需要变更合同主体")
    private String Remark;

}
