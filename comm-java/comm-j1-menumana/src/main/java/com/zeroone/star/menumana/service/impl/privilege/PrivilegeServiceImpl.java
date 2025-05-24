package com.zeroone.star.menumana.service.impl.privilege;


import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.menumana.entity.privilege.Privilege;
import com.zeroone.star.menumana.mapper.privilege.PrivilegeMapper;
import com.zeroone.star.menumana.service.privilege.IPrivilegeService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.privilege.PrivilegeDTO;
import com.zeroone.star.project.query.j1.privilege.PrivilegeQuery;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;

/**
 * @author cv
 * @description 针对表【p_privilege】的数据库操作Service实现
 * @createDate 2025-05-20 17:05:06
 */
@Service
public class PrivilegeServiceImpl extends ServiceImpl<PrivilegeMapper,Privilege> implements IPrivilegeService {

    @Resource
    MsPrivilegeMapper ms;

    @Override
    public PageDTO<PrivilegeDTO> listByCondition(PrivilegeQuery query) {
        if (query.getMId() == null) {
            throw new IllegalArgumentException("mId不能为空");
        }
        QueryWrapper<Privilege> wrapper = new QueryWrapper<>();
        wrapper.eq("m_id", query.getMId())
                .eq(query.getPId() != null,"p_id", query.getPId())
                .like(!StringUtils.isEmpty(query.getName()),"name", query.getName())
                .orderBy(true,true,"p_id");
        long pageIndex = query.getPageIndex() > 0 ? query.getPageIndex() : 1L;
        long pageSize = query.getPageSize() > 0 ? query.getPageSize() : 10L;
        Page<Privilege> page = new Page<>(pageIndex, pageSize);
        Page<Privilege> pageResult = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, ms::PrivilegeToDto);
    }

}
