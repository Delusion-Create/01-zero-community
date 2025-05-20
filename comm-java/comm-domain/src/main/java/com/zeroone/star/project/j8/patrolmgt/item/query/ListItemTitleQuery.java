package com.zeroone.star.project.j8.patrolmgt.item.query;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

/**
 * <p>
 *  描述: 获取巡检题目列表模型
 * </p>
 * @author  panzhire
 * @version 1.0.0
 */
@ApiModel("获取巡检题目列表模型")
@Data
public class ListItemTitleQuery extends PageQuery {
    @ApiModelProperty(value = "小区编号", example = "2024022692080516")
    private String communityId;
    
    @ApiModelProperty(value = "巡检项目编号", example = "102025051235020211")
    private String itemId;
    
    @ApiModelProperty(value = "题目顺序", example = "1")
    private String seq;
    
    @ApiModelProperty(value = "题目创建时间", example = "2025-05-12 09:16:37")
    private LocalDateTime createTime;
}
