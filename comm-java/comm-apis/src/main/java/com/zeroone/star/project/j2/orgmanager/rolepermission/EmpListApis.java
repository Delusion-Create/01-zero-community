package com.zeroone.star.project.j2.orgmanager.rolepermission;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.AddEmpListDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.EmpListDTO;
import com.zeroone.star.project.query.j2.orgmanager.rolepermission.EmpListQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * 员工关联接口
 */
public interface EmpListApis {
    /**
     * 员工分页查询
     * @param query 查询数据对象
     * @return  查询结果
     */
    JsonVO<PageDTO<EmpListDTO>> queryEmpList(EmpListQuery query);

    /**
     * 新增关联
     * @param addEmpListDTO
     * @return
     */
    JsonVO<String> addEmpList(AddEmpListDTO addEmpListDTO);
    /**
     * 删除关联
     * @param id 主键ID
     * @return 删除结果
     */
    JsonVO<String> removeEmpList(String id);
}
