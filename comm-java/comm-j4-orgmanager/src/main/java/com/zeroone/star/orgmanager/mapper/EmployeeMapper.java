package com.zeroone.star.orgmanager.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.orgmanager.entity.UUser;
import com.zeroone.star.project.query.j4.orgmanager.employee.EmployeeQuery;
import com.zeroone.star.project.vo.j4.orgmanager.EmployeeListVO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

import java.util.List;

@Mapper
public interface EmployeeMapper extends BaseMapper<UUser> {

    /**
     * 分页多表联查员工列表
     * MyBatis-Plus 会自动对第一个 Page 参数做分页拦截
     */
    List<EmployeeListVO> selectEmployeeList(Page<?> page,@Param("q") EmployeeQuery query);

}