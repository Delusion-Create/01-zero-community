package com.zeroone.star.dashboard.service;


import com.zeroone.star.project.dto.dashboard.data.RepairStatDTO;
import com.zeroone.star.project.query.RepairStatQuery;
import com.zeroone.star.project.vo.RepairStatVO;

import java.util.List;

public interface RepairStatService {


    /**
     * 查询所有报修统计信息
     */
    List<RepairStatDTO> getAllRepairStats();


    /**
     * 根据报修ID查询详情
     */
    RepairStatVO getRepairStatViewById(String repairStatId);

    /**
     * 新增报修统计信息
     */
    boolean addRepairStat(RepairStatDTO repairStat);

    /**
     * 按ID更新报修统计信息（推荐使用 UpdateDTO）
     */
    boolean updateRepairStatById(RepairStatDTO repairStat);

    /**
     * 删除报修统计信息
     */
    boolean deleteRepairStatById(String repairStatId);



}
