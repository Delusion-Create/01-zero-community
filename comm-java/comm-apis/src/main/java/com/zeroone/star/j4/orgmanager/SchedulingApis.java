package com.zeroone.star.j4.orgmanager;

import com.zeroone.star.project.vo.JsonVO;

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
     * @param schedule_id
     * @return
     */
    public JsonVO scheduleDelete(int  schedule_id);

    /**
     * @描述 修改排班状态(启用/停用)
     * @param schedule_id
     * @param status
     * @return
     */
    public JsonVO scheduleStatus(int  schedule_id,int status);

    /**
     * @描述 查询排班详细信息
     * @param schedule_id
     * @return
     */
    public JsonVO scheduleChange(int  schedule_id);

    /**
     * @描述 查询排班人员列表
     * @param schedule_id
     * @return
     */
    public JsonVO schedulePeopele(int  schedule_id);

}
