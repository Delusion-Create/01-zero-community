package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeTemplateVO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import java.util.List;

@Getter
@Setter
@ApiModel(value = "合同打印视图对象")
public class ContractPrintVO {

        @ApiModelProperty(value = "基础替换字段列表")
        private List<BaseReplaceItem> baseRepalce;

        @ApiModelProperty(value = "合同信息列表")
        private List<ContractListVO> contract;

        @ApiModelProperty(value = "合同类型规格列表")
        private List<ContractTypeSpecVO> contractTypeSpec;

        @ApiModelProperty(value = "合同类型模板列表")
        private List<ContractTypeTemplateVO> contractTypeTemplate;

}