package com.zeroone.star.project.vo.j6.contractmanagement.contracttype;

import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeDTO;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;
import org.springframework.beans.BeanUtils;

import java.util.Date;

/**
 * @author 张帅
 * @version 1.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ContractType1VO {

    @ApiModelProperty(value = "审计号", example = "1001")

    private Integer audit;

    @ApiModelProperty(value = "审计名", example = "审核")

    private String auditName;

    @ApiModelProperty(value = "社区号", example = "2025041251140067")

    private String communityId;

    @ApiModelProperty(value = "合同类型号", example = "812025051807070581")

    private Integer  contractTypeId;

    @ApiModelProperty(value = "合同类型创建时间", example = "2025-05-18 16:27:08")

    private Date createTime;

    @ApiModelProperty(value = "描述", example = "xxxxxxxzszs2")
    private String remark;

    @ApiModelProperty(value = "?", example = "0")

    private Integer statusCd;

    @ApiModelProperty(value = "商店号", example = "102025040775320034")

    private Integer storeId;

    @ApiModelProperty(value = "合同类型名", example = "zszs")
    private String typeName;
    public ContractTypeVO DtoToVo(ContractTypeDTO contractTypeDto){
        ContractTypeVO contractTypeVO = new ContractTypeVO();
        BeanUtils.copyProperties(contractTypeDto, contractTypeVO);
        return contractTypeVO;
    }

}
