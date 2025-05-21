package com.zeroone.star.project.query.j7.parkmanage.parkinginfo;

import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

/**
 * 用于查询停车场列表的DTO (不含分页和非必要字段)
 */
@Data
@Builder
@NoArgsConstructor
@AllArgsConstructor
public class ParkingAreaQuery implements Serializable {
    private String num; // 停车场编号
    private String typeCd; // 停车场类型
    private String communityId; // 小区ID (常用查询条件)
    private String statusCd; // 状态 (常用查询条件，例如 "0" 表示有效)
}