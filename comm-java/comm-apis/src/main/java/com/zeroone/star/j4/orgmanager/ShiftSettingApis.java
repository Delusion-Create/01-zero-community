package com.zeroone.star.j4.orgmanager;

import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import io.swagger.annotations.ApiModelProperty;

/**
 * @Author: dashuai
 * @Description:
 * 包含获取班次名称列表、获取班次列表、添加班次、修改班次、删除班次、启用/停用班次
 *
 * 负责人：
 * zzw3867、@@@
 */
public interface ShiftSettingApis {

    // @@@

    /**
     * 通过classId得到相应班次信息和班次时间(回显操作)
     * @param classId
     * @return
     */
    JsonVO<ClassManagerVO> queryByClassId(String classId);

    /**
     * 更新班次信息和时间段
     * @param classManagerDTO
     * @return String (success/fail)
     */
    JsonVO<String> modifyClass(ClassManagerDTO classManagerDTO);

    /**
     * 根据classId删除对应的班次信息
     * @param classId
     * @return String (success/fail)
     */
    JsonVO<String> removeByClassId(String classId);

    /**
     * 根据classId修改对应的班次的状态
     * @param classId
     * @return String (success/fail)
     */
    JsonVO<String> modifyClassStatus(String classId);
    // @@@

}
