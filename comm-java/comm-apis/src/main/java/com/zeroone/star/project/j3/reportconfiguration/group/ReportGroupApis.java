package com.zeroone.star.project.j3.reportconfiguration.group;

import com.zeroone.star.project.dto.j3.reportconfiguration.group.AddGroupDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.GroupDTO;
import com.zeroone.star.project.vo.JsonVO;

public interface ReportGroupApis {
    /**
     * 添加报表组
     * @param addGroupDTO
     * @return
     */
    JsonVO<String> addGroup(AddGroupDTO addGroupDTO);

    /**
     * 修改报表组
     * @param groupDTO
     * @return
     */
    JsonVO<String> modifyGroup(GroupDTO groupDTO);

    /**
     * 删除报表组
     * @param groupId
     * @return
     */
    JsonVO<String> removeGroup(String groupId);

}
