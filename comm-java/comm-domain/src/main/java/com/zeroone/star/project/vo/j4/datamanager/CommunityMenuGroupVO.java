package com.zeroone.star.project.vo.j4.datamanager;

import com.zeroone.star.project.dto.j4.datamanager.CommunityMenuGroupDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;

/**
 * 展示小区属性
 * @author: 玺朽
 */
@ApiModel("小区属性")
@Data
public class CommunityMenuGroupVO {
    @ApiModelProperty(value = "菜单组列表", required = true)
    private List<CommunityMenuGroupDTO.MenuGroup> menuGroups;
    @ApiModel(value = "菜单组")
    @Data
    public static class MenuGroup{
        @ApiModelProperty(value = "菜单组id", example = "800201904009", required = true)
        private String gId;
        @ApiModelProperty(value = "菜单组名称", example = "报表管理", required = true)
        private String name;
        @ApiModelProperty(value = "状态码", example = "0", required = true)
        private String statusCd;
    }
}
