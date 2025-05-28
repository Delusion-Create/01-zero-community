package com.zeroone.star.project.vo.j6.contractmanagement.contractpartya;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 合同甲方删除返回对象（返回被删除的数据内容）
 * </p>
 */
@Data
@ApiModel("合同甲方删除返回对象")
public class ContractPartyDeleteVO {
    @ApiModelProperty("甲方ID")
    private String partyaId;

    @ApiModelProperty("甲方名称")
    private String partyA;

    @ApiModelProperty("甲方联系人")
    private String aContacts;

    @ApiModelProperty("甲方联系电话")
    private String aLink;

    @ApiModelProperty("社区ID")
    private String communityId;

    @ApiModelProperty("商户ID")
    private String storeId;

    @ApiModelProperty("数据状态")
    private String statusCd;

    @ApiModelProperty("分页页码")
    private Integer page;

    @ApiModelProperty("行数")
    private Integer row;

    @ApiModelProperty("记录数")
    private Integer records;

    @ApiModelProperty("总数")
    private Integer total;
}
