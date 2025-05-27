package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.j4.orgmanager.AddAssociatedPersonnelDTO;

public interface AddAssociatedPersonnelService {
    /**
     * 添加关联人员设置
     * @param associatedPersonnelDTO
     */
    void addAssociatedPersonnel(AddAssociatedPersonnelDTO associatedPersonnelDTO);

    /**
     * 删除关联人员设置
     * @param deleteScheduleDTO
     */
}
