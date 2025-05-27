package com.zeroone.star.project.j4.orgmanager;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.*;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestParam;

import java.util.List;

/**
 * @Author: dashuai
 * @Description:
 * 包含获取排班设置名称列表、获取排班设置列表、添加排班设置、修改排班设置、删除排班设置
 * 启用/停用排班设置、获取排班设置详情、获取关联人员列表
 * 添加关联人员、删除关联人员、获取人员排班列表
 *
 * 负责人：
 * ……、♛尘缘♞、頹
 */
public interface SchedulingApis {

    /**
     * @描述 排班删除
     * @param scheduleId
     * @return
     */
    JsonVO scheduleDelete(long  scheduleId);

    /**
     * @param scheduleId
     * @param status
     * @return
     * @描述 修改排班状态(启用 / 停用)
     */
    JsonVO scheduleStatus(long  scheduleId);

    /**
     * @描述 查询排班详细信息
     * @param scheduleId
     * @return
     */
    JsonVO<ScheduleClassChangeVO> scheduleChange(long  scheduleId);

    /**
     * @描述 查询排班人员列表
     * @param scheduleId
     * @return
     */
    JsonVO<PageDTO<ScheduleClassStaffVO>> schedulePeople( long pageIndex, long pageSize, long scheduleId);

}
