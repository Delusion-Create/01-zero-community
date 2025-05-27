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
     * 服了兄弟们PageHelp和mybatisplus的分页冲突，mybatisplus的分页用不了！
     */
    List<EmployeeListVO> selectEmployeeList(@Param("q") EmployeeQuery query);

}