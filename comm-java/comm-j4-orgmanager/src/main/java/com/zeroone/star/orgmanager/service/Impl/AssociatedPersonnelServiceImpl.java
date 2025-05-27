package com.zeroone.star.orgmanager.service.Impl;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.core.metadata.IPage;
import com.zeroone.star.orgmanager.entity.AssociatedPersonnelClasses;
import com.zeroone.star.orgmanager.mapper.AssociatedPersonnelMapper;
import com.zeroone.star.orgmanager.mapper.SchedulingTableMapper;
import com.zeroone.star.orgmanager.service.AssociatedPersonnelService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddAssociatedPersonnelDTO;
import com.zeroone.star.project.query.j4.orgmanager.PersonnelScheduleQuery;
import com.zeroone.star.project.vo.j4.orgmanager.PersonnelSchedulingVO;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import java.time.LocalDateTime;
import java.util.UUID;

import static net.minidev.asm.ConvertDate.convertToDate;

@Service
public class AssociatedPersonnelServiceImpl implements AssociatedPersonnelService {
    @Autowired
    private AssociatedPersonnelMapper associatedPersonnelMapper;
    @Autowired
    private SchedulingTableMapper schedulingTableMapper;
    @Transactional
    @Override
    public void addAssociatedPersonnel(AddAssociatedPersonnelDTO dto) {
        // 1. 转换DTO为Entity
        AssociatedPersonnelClasses entity = new AssociatedPersonnelClasses();
        BeanUtils.copyProperties(dto, entity);
        // 2. 设置默认值
        entity.setStatusCd(1); // 默认为有效状态
        // 修改为Date类型
        entity.setCreateTime(convertToDate(LocalDateTime.now()));
        // 3. 生成唯一ID（使用UUID或业务规则）
        entity.setCsId(UUID.randomUUID().toString().replace("-", ""));
        // 4. 插入数据库
        associatedPersonnelMapper.insertAssociatedPersonnel(entity);
    }

    @Transactional
    @Override
    public boolean deleteAssociatedPersonnel(String user_id) {
        // 1. 逻辑删除：更新状态为无效
        AssociatedPersonnelClasses entity = new AssociatedPersonnelClasses();
        entity.setCsId(user_id);
        entity.setStatusCd(0); // 0表示无效
        // 修改为Date类型
        entity.setCreateTime(convertToDate(LocalDateTime.now()));
        // 2. 执行更新
        int rows=associatedPersonnelMapper.deleteByClassesAndStaffId(user_id);

        return rows > 0;
    }
    // PersonnelSchedulingServiceImpl.java
    @Override
    public PageDTO<PersonnelSchedulingVO> listPersonnelScheduling(PersonnelScheduleQuery query) {
        // 创建 MyBatis-Plus 分页对象
        Page<PersonnelSchedulingVO> page = new Page<>(
                query.getPageIndex(),  // 继承自 PageQuery
                query.getPageSize()    // 继承自 PageQuery
        );

        // 执行分页查询
        IPage<PersonnelSchedulingVO> result = schedulingTableMapper.selectAttendanceSchedule(page, query);

        // 设置 scheduleInfo（班次+时间）
        for (PersonnelSchedulingVO vo : result.getRecords()) {
            vo.setScheduleInfo(vo.getClassesName() + " " + vo.getScheduleTime());
        }

        // 转换为自定义分页对象
        PageDTO<PersonnelSchedulingVO> pageResult = new PageDTO<>();
        pageResult.setPageIndex(result.getCurrent());
        pageResult.setPageSize(result.getSize());
        pageResult.setRows(result.getRecords());
        pageResult.setTotal(result.getTotal());

        return pageResult;
    }
}
