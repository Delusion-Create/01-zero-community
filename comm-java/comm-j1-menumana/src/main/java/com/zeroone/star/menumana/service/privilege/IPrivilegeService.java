package com.zeroone.star.menumana.service.privilege;


import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.menumana.entity.privilege.Privilege;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.privilege.PrivilegeDTO;
import com.zeroone.star.project.query.j1.privilege.PrivilegeQuery;

/**
* @author cv
* @description 针对表【p_privilege】的数据库操作Service
* @createDate 2025-05-20 17:05:06
*/
public interface IPrivilegeService extends IService<Privilege> {

    /*
    * 根据查询条件查询
    * @Param query 查询条件
    * @return 查询结果
    * */
    PageDTO<PrivilegeDTO> listByCondition(PrivilegeQuery query);




}
