package com.zeroone.star.orgmanager.service.impl;

import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.IService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.orgmanager.entity.UUser;
import com.zeroone.star.orgmanager.mapper.EmployeeMapper;
import com.zeroone.star.orgmanager.service.EmployeeService;
import com.zeroone.star.project.query.j4.orgmanager.employee.EmployeeQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.EmployeeListVO;
import lombok.RequiredArgsConstructor;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
@RequiredArgsConstructor
public class EmployeeServiceImpl extends ServiceImpl<EmployeeMapper, UUser> implements EmployeeService {

    private final EmployeeMapper employeeMapper;

    /**
     * 查询员工列表
     * @param employeeQuery
     * @return
     */
    @Override
    public JsonVO<List<EmployeeListVO>> emplist(EmployeeQuery employeeQuery) {
        // 1）构造 MP 分页对象
        Page<EmployeeListVO> page =new Page<>(employeeQuery.getPageIndex(), employeeQuery.getPageSize());
        // 2）执行自定义分页联查，返回的 list 已经是当前页的数据
        List<EmployeeListVO> list =employeeMapper.selectEmployeeList(page, employeeQuery);
        // 3）用 JsonVO.success 返回 List
        return JsonVO.success(list);
    }
}
