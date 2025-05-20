package com.zeroone.star.project.j3.reportconfiguration.group;

import com.baomidou.mybatisplus.extension.plugins.pagination.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.ReportConfigurationDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationQuery;
import com.zeroone.star.project.vo.JsonVO;

import com.zeroone.star.project.dto.j3.reportconfiguration.group.AddGroupDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.GroupDTO;
import com.zeroone.star.project.vo.JsonVO;

public interface ReportGroupApis {
    /**
     * 分页查询报表组
     */
    JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfiguration(ReportConfigurationQuery query);

    /**
     * 报表名分页查询
     */
    JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfigurationName();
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
