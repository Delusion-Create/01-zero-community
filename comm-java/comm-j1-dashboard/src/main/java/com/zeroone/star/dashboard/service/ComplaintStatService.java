package com.zeroone.star.dashboard.service;

import com.zeroone.star.project.dto.j1.dashboard.data.ComplaintStatDTO;
import com.zeroone.star.project.vo.j1.dashboard.console.ComplaintStatVO;

import java.util.List;

public interface ComplaintStatService {


    /**
     * 查询所有投诉信息
     * @return
     */
    List<ComplaintStatVO> getAllComplaintStats();

    /**
     * 根据投诉ID查询详情
     */
    ComplaintStatVO getComplaintStatById(String complaintId);

    /**
     * 新增投诉统计信息
     */
    boolean addComplaintStat(ComplaintStatDTO complaintStat);

    /**
     * 按ID更新投诉统计信息
     */
    boolean updateComplaintStatById(ComplaintStatDTO complaintStat);

    /**
     * 删除投诉统计信息
     */
    boolean deleteComplaintStat(String complaintId);

}