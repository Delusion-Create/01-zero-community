package com.zeroone.star.project.login.j2.orgmanager;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.DataPrivilegeAddDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.DataPrivilegeDTO;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.DataPrivilegeQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * 数据权限接口
 * @author: zake
 */
public interface DataPrivilegeApis {

    /**
     * 分页查询数据权限
     * @param query
     * @return
     */
    JsonVO<PageDTO<DataPrivilegeQuery>> queryDataPrivilege(DataPrivilegeQuery query);

    /**
     * 添加数据权限
     * @param addDTO
     * @return
     */
    JsonVO<String> addDataPrivilege(DataPrivilegeAddDTO addDTO);

    /**
     * 修改数据权限
     * @param updateDTO
     * @return
     */
    JsonVO<String> modifyDataPrivilege(DataPrivilegeDTO updateDTO);

    /**
     * 删除数据权限
     * @param id
     * @return
     */
    JsonVO<String> removeDataPrivilege(String id);

}
