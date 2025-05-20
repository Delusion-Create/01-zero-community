package com.zeroone.star.project.vo.j7.parkmanage.parkinginfo;

import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

/**
 * 简化的停车场信息VO (用于不分页列表展示)
 */
@Data
@Builder
@AllArgsConstructor
@NoArgsConstructor
public class ParkingAreaVO implements Serializable {
    private String paId; // 停车场ID
    private String num; // 停车场编号 (即名称)

    // Getter和Setter方法

    public String getPaId() {
        return paId;
    }

    public void setPaId(String paId) {
        this.paId = paId;
    }

    public String getNum() {
        return num;
    }

    public void setNum(String num) {
        this.num = num;
    }
}