package com.zeroone.star.project.query.j1.dashboard.console;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel(value = "小区信息查询对象")
public class BusinessCommunityQuery {

    /**
     * 小区ID
     */
    @ApiModelProperty(value = "小区ID", example = "C001")
    private String communityId;

    /**
     * 小区名称（模糊查询）
     */
    @ApiModelProperty(value = "小区名称（模糊查询）", example = "幸福")
    private String name;

    /**
     * 小区地址（模糊查询）
     */
    @ApiModelProperty(value = "小区地址（模糊查询）", example = "浦东新区")
    private String address;

    /**
     * 城市编码
     */
    @ApiModelProperty(value = "城市编码", example = "021")
    private String cityCode;

    /**
     * 创建时间范围（开始）
     */
    @ApiModelProperty(value = "创建时间范围（开始）", example = "2025-05-01T00:00:00")
    private LocalDateTime createTimeStart;

    /**
     * 创建时间范围（结束）
     */
    @ApiModelProperty(value = "创建时间范围（结束）", example = "2025-05-31T23:59:59")
    private LocalDateTime createTimeEnd;

    /**
     * 数据状态（ADD, MOD, DEL）
     */
    @ApiModelProperty(value = "数据状态（ADD, MOD, DEL）", example = "ADD")
    private String operate;

    /**
     * 业务状态（1000:待审核, 1200:审核拒绝）
     */
    @ApiModelProperty(value = "业务状态（1000:待审核, 1200:审核拒绝）", example = "1000")
    private String state;

    /**
     * 分页参数 - 当前页码
     */
    @ApiModelProperty(value = "分页参数 - 当前页码", example = "1")
    private Integer pageNum;

    /**
     * 分页参数 - 每页大小
     */
    @ApiModelProperty(value = "分页参数 - 每页大小", example = "10")
    private Integer pageSize;
}