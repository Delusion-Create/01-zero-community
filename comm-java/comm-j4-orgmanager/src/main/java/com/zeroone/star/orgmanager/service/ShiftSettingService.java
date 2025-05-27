package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;

public interface ShiftSettingService {
    ClassManagerVO getByClassId(String classId);

    boolean updateClasses(ClassManagerDTO classManagerDTO);

    boolean removeByClassId(String classId);

    boolean updateClassesStatus(String classId);
}
