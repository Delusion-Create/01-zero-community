#include "stdafx.h"
#include "TaskDetailDAO.h"
#include "TaskDetailMapper.h"
#include <sstream>
#include "id/SnowFlake.h"

int TaskDetailDAO::insert_r_repair_user(const TaskDetailDO& iObj)
{
    // 1. 查 r_repair_pool
    string sqlPool = "SELECT repair_type, community_id FROM r_repair_pool WHERE repair_id=? AND status_cd='0'";
    RepairPoolMapper repairPoolMapper;
    auto pool = sqlSession->executeQueryOne<TaskDetailDO>(sqlPool, repairPoolMapper, "%s", iObj.getRepairId());
    if (pool.getRepairType().empty() || pool.getCommunityId().empty()) return -1;

    string repair_type = pool.getRepairType();
    string community_id = pool.getCommunityId();

    // 2. 查 r_repair_type_user
    string sqlTypeUser = "SELECT staff_id, staff_name FROM r_repair_type_user WHERE repair_type=? AND staff_name=? AND status_cd='0'";
    RepairTypeUserMapper repairTypeUserMapper;
    auto type_user = sqlSession->executeQueryOne<TaskDetailDO>(sqlTypeUser, repairTypeUserMapper, "%s%s", repair_type , iObj.getStaffName());
    if (type_user.getStaffId().empty() || type_user.getStaffName().empty()) return -1;
    
    string staff_id = type_user.getStaffId();
    string staff_name = type_user.getStaffName();

    // 3. 查 r_repair_user 上一节点
    string sqlPreUser = "SELECT ru_id, staff_id, staff_name FROM r_repair_user WHERE repair_id=? AND status_cd='0'";
    RepairUserMapper preUserMapper;
    auto pre_user = sqlSession->executeQueryOne<TaskDetailDO>(sqlPreUser, preUserMapper, "%s", iObj.getRepairId());
    if (pre_user.getRuId().empty() || pre_user.getStaffId().empty() || pre_user.getStaffName().empty()) return -1;

    string pre_ru_id = pre_user.getRuId();
    string pre_staff_id = pre_user.getStaffId();
    string pre_staff_name = pre_user.getStaffName();
    
    // 4. 插入第一条
    string sql1 = "INSERT INTO r_repair_user (ru_id, repair_id, b_id, community_id, create_time, state, context, status_cd, staff_id, staff_name, pre_staff_id, pre_staff_name, start_time, end_time, repair_event, pre_ru_id) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";
   
    int ret1 = sqlSession->executeUpdate(sql1, "%s%s%s%s%s%cs%s%cs%s%s%s%s%s%s%cs%s",
        iObj.getRuId(), iObj.getRepairId(), iObj.getBId(), community_id ,
        iObj.getCreateTime(), "10006", iObj.getContext(), "0",
        pre_staff_id , pre_staff_name , pre_staff_id , pre_staff_name ,
        iObj.getCreateTime(), iObj.getCreateTime(), "auditUser", pre_ru_id );
    
    if (ret1 == 1)
    {
        // 5. 插入第二条
        string new_ru_id = "83" + std::to_string(SnowFlake(1, 1).nextId()% 10000000000000000);
        string new_b_id = std::to_string(SnowFlake(1, 1).nextId()% 1000000000000000000);
        string sql2 = "INSERT INTO r_repair_user (ru_id, repair_id, b_id, community_id, create_time, state, context, status_cd, staff_id, staff_name, pre_staff_id, pre_staff_name, start_time, repair_event, pre_ru_id) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";

        int ret2 = sqlSession->executeUpdate(sql2, "%s%s%s%s%s%cs%cs%cs%s%s%s%s%s%cs%s",
            new_ru_id, iObj.getRepairId(), new_b_id, community_id,
            iObj.getCreateTime(), "10001", "", "0",
            staff_id, staff_name, pre_staff_id, pre_staff_name,
            iObj.getCreateTime(), "auditUser", iObj.getRuId());

        if (ret2 == 1)
        {
            // 6. 更新r_repair_pool数据为接单
            string sql = "UPDATE r_repair_pool SET state = '1100' WHERE repair_id = ? ";
            return sqlSession->executeUpdate(sql, "%s", iObj.getRepairId());
        }
    }
    return 0;
}
