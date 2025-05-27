package com.zeroone.star.orgmanager.service.impl;


import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.github.pagehelper.PageHelper;
import com.github.pagehelper.PageInfo;
import com.zeroone.star.orgmanager.entity.UUser;
import com.zeroone.star.orgmanager.mapper.EmployeeMapper;
import com.zeroone.star.orgmanager.service.EmployeeService;
import com.zeroone.star.project.dto.PageDTO;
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
     * @param query
     * @return
     */
    @Override
    public JsonVO<PageDTO<EmployeeListVO>> emplist(EmployeeQuery query) {
        // 1. 启动分页
        PageHelper.startPage((int) query.getPageIndex(), (int) query.getPageSize());
        // 2. 执行查询（会被 PageHelper 拦截）
        List<EmployeeListVO> list = employeeMapper.selectEmployeeList(query);
        // 3. 用 PageInfo 包装
        PageInfo<EmployeeListVO> page = new PageInfo<>(list);

        PageDTO<EmployeeListVO> pageDTO = new PageDTO<>();
        pageDTO.setPageIndex((long) page.getPageNum());
        pageDTO.setPageSize((long) page.getPageSize());
        pageDTO.setTotal(page.getTotal());
        pageDTO.setPages((long) page.getPages());
        pageDTO.setRows(list);

        // 4. 返回 JsonVO 包裹的结果
        return JsonVO.success(pageDTO);
    }
}
